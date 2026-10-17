void func_006114f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006114f0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006114f4: sd $ra, 0($sp)
    func_001ae5c0();  // 1ae5c0                                 // 0x006114f8: jal 0x1ae5c0
    a0 = 1;                                                     // 0x006114fc: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x00611500: andi $v1, $v0, 0xffff
    a0 = v1 & 7;                                                // 0x00611504: andi $a0, $v1, 7
    v0 = 0x73 << 16;                                            // 0x00611508: lui $v0, 0x73
    v0 = 0x00737830;  // v0 + 0x7830                            // 0x0061150c: addiu $v0, $v0, 0x7830
    a0 = a0 << 1;                                               // 0x00611510: sll $a0, $a0, 1
    v0 = v0 + a0;                                               // 0x00611514: addu $v0, $v0, $a0
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00611518: lbu $v1, -0x5f20($gp)
    v0 = *(int16_t*)(v0);                                       // 0x0061151c: lh $v0, 0($v0)
    lo = v0 / v1; hi = v0 % v1;                                 // 0x00611520: div $zero, $v0, $v1
    /* nop */                                                   // 0x00611524: nop 
    /* nop */                                                   // 0x00611528: nop 
    v0 = lo;                                                    // 0x0061152c: mflo $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x00611530: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00611534: dsra32 $v0, $v0, 0x10
    if (v0 != 0) goto label_0x611544;                           // 0x00611538: bnez $v0, 0x611544
    /* nop */                                                   // 0x0061153c: nop 
    v0 = 1;                                                     // 0x00611540: addiu $v0, $zero, 1
label_0x611544:
    ra = *(int64_t*)(sp);                                       // 0x00611544: ld $ra, 0($sp)
    return;                                                     // 0x00611548: jr $ra
    sp = sp + 0x10;                                             // 0x0061154c: addiu $sp, $sp, 0x10
}