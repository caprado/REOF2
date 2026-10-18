/** @category game/state @status complete @author caprado */
void func_005cf190() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005cf190: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005cf194: sd $ra, 0($sp)
    func_006609f0();  // 6609f0                                 // 0x005cf198: jal 0x6609f0
    /* nop */                                                   // 0x005cf19c: nop 
    func_00344b80();  // 344b80                                 // 0x005cf1a0: jal 0x344b80
    /* nop */                                                   // 0x005cf1a4: nop 
    func_0066bd40();  // 66bd40                                 // 0x005cf1a8: jal 0x66bd40
    /* nop */                                                   // 0x005cf1ac: nop 
    func_005cf2f0();  // 5cf2f0                                 // 0x005cf1b0: jal 0x5cf2f0
    /* nop */                                                   // 0x005cf1b4: nop 
    if (v0 == 0) goto label_0x5cf1d0;                           // 0x005cf1b8: beqz $v0, 0x5cf1d0
    /* nop */                                                   // 0x005cf1bc: nop 
    func_0034e700();  // 34e700                                 // 0x005cf1c0: jal 0x34e700
    /* nop */                                                   // 0x005cf1c4: nop 
    goto label_0x5cf2e0;                                        // 0x005cf1c8: b 0x5cf2e0
    ra = *(int64_t*)(sp);                                       // 0x005cf1cc: ld $ra, 0($sp)
label_0x5cf1d0:
    func_006b3800();  // 6b3800                                 // 0x005cf1d0: jal 0x6b3800
    /* nop */                                                   // 0x005cf1d4: nop 
    func_0063eaf0();  // 63eaf0                                 // 0x005cf1d8: jal 0x63eaf0
    /* nop */                                                   // 0x005cf1dc: nop 
    func_006621d0();  // 6621d0                                 // 0x005cf1e0: jal 0x6621d0
    /* nop */                                                   // 0x005cf1e4: nop 
    func_006973f0();  // 6973f0                                 // 0x005cf1e8: jal 0x6973f0
    /* nop */                                                   // 0x005cf1ec: nop 
    func_006cbe40();  // 6cbe40                                 // 0x005cf1f0: jal 0x6cbe40
    /* nop */                                                   // 0x005cf1f4: nop 
    func_005ac160();  // 5ac160                                 // 0x005cf1f8: jal 0x5ac160
    /* nop */                                                   // 0x005cf1fc: nop 
    func_00349a70();  // 349a70                                 // 0x005cf200: jal 0x349a70
    /* nop */                                                   // 0x005cf204: nop 
    func_00349b60();  // 349b60                                 // 0x005cf208: jal 0x349b60
    /* nop */                                                   // 0x005cf20c: nop 
    func_00349bf0();  // 349bf0                                 // 0x005cf210: jal 0x349bf0
    /* nop */                                                   // 0x005cf214: nop 
    func_0063f040();  // 63f040                                 // 0x005cf218: jal 0x63f040
    /* nop */                                                   // 0x005cf21c: nop 
    func_00662530();  // 662530                                 // 0x005cf220: jal 0x662530
    /* nop */                                                   // 0x005cf224: nop 
    func_005ae150();  // 5ae150                                 // 0x005cf228: jal 0x5ae150
    /* nop */                                                   // 0x005cf22c: nop 
    func_005ae1d0();  // 5ae1d0                                 // 0x005cf230: jal 0x5ae1d0
    /* nop */                                                   // 0x005cf234: nop 
    func_005ae210();  // 5ae210                                 // 0x005cf238: jal 0x5ae210
    /* nop */                                                   // 0x005cf23c: nop 
    func_00594bd0();  // 594bd0                                 // 0x005cf240: jal 0x594bd0
    /* nop */                                                   // 0x005cf244: nop 
    func_0058dfa0();  // 58dfa0                                 // 0x005cf248: jal 0x58dfa0
    /* nop */                                                   // 0x005cf24c: nop 
    func_005a8d00();  // 5a8d00                                 // 0x005cf250: jal 0x5a8d00
    /* nop */                                                   // 0x005cf254: nop 
    func_00564c20();  // 564c20                                 // 0x005cf258: jal 0x564c20
    /* nop */                                                   // 0x005cf25c: nop 
    func_005519a0();  // 5519a0                                 // 0x005cf260: jal 0x5519a0
    /* nop */                                                   // 0x005cf264: nop 
    func_005458d0();  // 5458d0                                 // 0x005cf268: jal 0x5458d0
    /* nop */                                                   // 0x005cf26c: nop 
    func_00626b00();  // 626b00                                 // 0x005cf270: jal 0x626b00
    /* nop */                                                   // 0x005cf274: nop 
    func_00545af0();  // 545af0                                 // 0x005cf278: jal 0x545af0
    /* nop */                                                   // 0x005cf27c: nop 
    func_006bbdc0();  // 6bbdc0                                 // 0x005cf280: jal 0x6bbdc0
    /* nop */                                                   // 0x005cf284: nop 
    func_001b8f80();  // 1b8f80                                 // 0x005cf288: jal 0x1b8f80
    /* nop */                                                   // 0x005cf28c: nop 
    func_006933e0();  // 6933e0                                 // 0x005cf290: jal 0x6933e0
    /* nop */                                                   // 0x005cf294: nop 
    v1 = g_0024ada4;  // Global at 0x0024ada4 (gp-0x634c)       // 0x005cf298: lh $v1, -0x634c($gp)
    if (v1 != 0) goto label_0x5cf2dc;                           // 0x005cf29c: bnez $v1, 0x5cf2dc
    /* nop */                                                   // 0x005cf2a0: nop 
    func_00689e90();  // 689e90                                 // 0x005cf2a4: jal 0x689e90
    /* nop */                                                   // 0x005cf2a8: nop 
    func_00610230();  // 610230                                 // 0x005cf2ac: jal 0x610230
    /* nop */                                                   // 0x005cf2b0: nop 
    func_005ac1e0();  // 5ac1e0                                 // 0x005cf2b4: jal 0x5ac1e0
    /* nop */                                                   // 0x005cf2b8: nop 
    func_006607e0();  // 6607e0                                 // 0x005cf2bc: jal 0x6607e0
    /* nop */                                                   // 0x005cf2c0: nop 
    func_00660d40();  // 660d40                                 // 0x005cf2c4: jal 0x660d40
    /* nop */                                                   // 0x005cf2c8: nop 
    func_005d43b0();  // 5d43b0                                 // 0x005cf2cc: jal 0x5d43b0
    /* nop */                                                   // 0x005cf2d0: nop 
    func_0034e700();  // 34e700                                 // 0x005cf2d4: jal 0x34e700
    /* nop */                                                   // 0x005cf2d8: nop 
label_0x5cf2dc:
    ra = *(int64_t*)(sp);                                       // 0x005cf2dc: ld $ra, 0($sp)
label_0x5cf2e0:
    return;                                                     // 0x005cf2e0: jr $ra
    sp = sp + 0x10;                                             // 0x005cf2e4: addiu $sp, $sp, 0x10
}