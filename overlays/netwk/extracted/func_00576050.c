void func_00576050() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00576050: addiu $sp, $sp, -0x50
    v1 = 0x10;                                                  // 0x00576054: addiu $v1, $zero, 0x10
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00576058: sd $ra, 0x40($sp)
    v0 = a1 & 0xf;                                              // 0x0057605c: andi $v0, $a1, 0xf
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00576060: sq $s3, 0x30($sp)
    v0 = v1 - v0;                                               // 0x00576064: subu $v0, $v1, $v0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00576068: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x0057606c: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00576070: sq $s1, 0x10($sp)
    s2 = a1 + v0;                                               // 0x00576074: addu $s2, $a1, $v0
    if (s3 != 0) goto label_0x576090;                           // 0x00576078: bnez $s3, 0x576090
    *(vec128_t*)(sp) = s0;                                      // 0x0057607c: sq $s0, 0($sp)
    func_00575f10();  // 575f10                                 // 0x00576080: jal 0x575f10
    a0 = s2;                                                    // 0x00576084: move $a0, $s2
    goto label_0x576120;                                        // 0x00576088: b 0x576120
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0057608c: ld $ra, 0x40($sp)
label_0x576090:
    if (s2 != 0) goto label_0x5760a8;                           // 0x00576090: bnez $s2, 0x5760a8
    /* nop */                                                   // 0x00576094: nop 
    func_00575fe0();  // 575fe0                                 // 0x00576098: jal 0x575fe0
    /* nop */                                                   // 0x0057609c: nop 
    goto label_0x57611c;                                        // 0x005760a0: b 0x57611c
    v0 = 0;                                                     // 0x005760a4: move $v0, $zero
label_0x5760a8:
    func_00575ec0();  // 575ec0                                 // 0x005760a8: jal 0x575ec0
    /* nop */                                                   // 0x005760ac: nop 
    if (v0 != 0) goto label_0x5760c0;                           // 0x005760b0: bnez $v0, 0x5760c0
    /* nop */                                                   // 0x005760b4: nop 
    goto label_0x57611c;                                        // 0x005760b8: b 0x57611c
    v0 = 0;                                                     // 0x005760bc: move $v0, $zero
label_0x5760c0:
    s0 = *(int32_t*)(v0);                                       // 0x005760c0: lw $s0, 0($v0)
    func_00575f10();  // 575f10                                 // 0x005760c4: jal 0x575f10
    a0 = s2;                                                    // 0x005760c8: move $a0, $s2
    s1 = v0;                                                    // 0x005760cc: move $s1, $v0
    if (s1 != 0) goto label_0x5760e0;                           // 0x005760d0: bnez $s1, 0x5760e0
    a0 = s3;                                                    // 0x005760d4: move $a0, $s3
    goto label_0x57611c;                                        // 0x005760d8: b 0x57611c
    v0 = 0;                                                     // 0x005760dc: move $v0, $zero
label_0x5760e0:
    func_00575fe0();  // 575fe0                                 // 0x005760e0: jal 0x575fe0
    /* nop */                                                   // 0x005760e4: nop 
    at = ((unsigned)s0 < (unsigned)s2) ? 1 : 0;                 // 0x005760e8: sltu $at, $s0, $s2
    if (at == 0) goto label_0x57610c;                           // 0x005760ec: beqz $at, 0x57610c
    a1 = s3;                                                    // 0x005760f0: move $a1, $s3
    a1 = s3;                                                    // 0x005760f4: move $a1, $s3
    a2 = s0;                                                    // 0x005760f8: move $a2, $s0
    func_00107b68();  // 107b68                                 // 0x005760fc: jal 0x107b68
    a0 = s1;                                                    // 0x00576100: move $a0, $s1
    goto label_0x57611c;                                        // 0x00576104: b 0x57611c
    v0 = s1;                                                    // 0x00576108: move $v0, $s1
label_0x57610c:
    a2 = s2;                                                    // 0x0057610c: move $a2, $s2
    func_00107b68();  // 107b68                                 // 0x00576110: jal 0x107b68
    a0 = s1;                                                    // 0x00576114: move $a0, $s1
    v0 = s1;                                                    // 0x00576118: move $v0, $s1
label_0x57611c:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0057611c: ld $ra, 0x40($sp)
label_0x576120:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00576120: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00576124: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00576128: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0057612c: lq $s0, 0($sp)
    return;                                                     // 0x00576130: jr $ra
    sp = sp + 0x50;                                             // 0x00576134: addiu $sp, $sp, 0x50
}