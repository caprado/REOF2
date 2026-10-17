void func_0060f7c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0060f7c0: addiu $sp, $sp, -0x10
    a1 = 0x76 << 16;                                            // 0x0060f7c4: lui $a1, 0x76
    *(uint64_t*)(sp) = ra;                                      // 0x0060f7c8: sd $ra, 0($sp)
    v1 = 0x40 << 16;                                            // 0x0060f7cc: lui $v1, 0x40
    a3 = *(uint8_t*)((a0) + 0xb35);                             // 0x0060f7d0: lbu $a3, 0xb35($a0)
    a1 = 0x00760631;  // a1 + 0x631                             // 0x0060f7d4: addiu $a1, $a1, 0x631
    v1 = 0x00403db0;  // v1 + 0x3db0                            // 0x0060f7d8: addiu $v1, $v1, 0x3db0
    a2 = a3 << 1;                                               // 0x0060f7dc: sll $a2, $a3, 1
    a0 = 0xdb0;                                                 // 0x0060f7e0: addiu $a0, $zero, 0xdb0
    a2 = a2 + a3;                                               // 0x0060f7e4: addu $a2, $a2, $a3
    a2 = a2 << 5;                                               // 0x0060f7e8: sll $a2, $a2, 5
    a1 = a1 + a2;                                               // 0x0060f7ec: addu $a1, $a1, $a2
    a1 = *(uint8_t*)(a1);                                       // 0x0060f7f0: lbu $a1, 0($a1)
    a0 = lo = (uint64_t)a1 * a0; hi = high32;                   // 0x0060f7f4: mult $a0, $a1, $a0
    a0 = v1 + a0;                                               // 0x0060f7f8: addu $a0, $v1, $a0
    if (a0 == 0) goto label_0x60f82c;                           // 0x0060f7fc: beqz $a0, 0x60f82c
    /* nop */                                                   // 0x0060f800: nop 
    v1 = *(int8_t*)(a0);                                        // 0x0060f804: lb $v1, 0($a0)
    if (v1 == 0) goto label_0x60f82c;                           // 0x0060f808: beqz $v1, 0x60f82c
    /* nop */                                                   // 0x0060f80c: nop 
    v1 = *(int8_t*)((a0) + 1);                                  // 0x0060f810: lb $v1, 1($a0)
    if (v1 != 0) goto label_0x60f824;                           // 0x0060f814: bnez $v1, 0x60f824
    /* nop */                                                   // 0x0060f818: nop 
    goto label_0x60f830;                                        // 0x0060f81c: b 0x60f830
    ra = *(int64_t*)(sp);                                       // 0x0060f820: ld $ra, 0($sp)
label_0x60f824:
    func_007101b0();  // 7101b0                                 // 0x0060f824: jal 0x7101b0
    /* nop */                                                   // 0x0060f828: nop 
label_0x60f82c:
    ra = *(int64_t*)(sp);                                       // 0x0060f82c: ld $ra, 0($sp)
label_0x60f830:
    return;                                                     // 0x0060f830: jr $ra
    sp = sp + 0x10;                                             // 0x0060f834: addiu $sp, $sp, 0x10
}