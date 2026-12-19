class Solution {
    public boolean isPrefixString(String s, String[] words) {
        // stringBuilder sb = new stringBuilder(s);
        StringBuilder pref = new StringBuilder();
        for(int i = 0 ; i< words.length ; i++){
            pref = pref.append(new StringBuilder(words[i]));
            if(pref.toString().equals(s))return true;
        }
        return false;
    }
}