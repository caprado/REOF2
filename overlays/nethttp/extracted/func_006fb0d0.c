void func_006fb0d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006fb0d0: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006fb0d4: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006fb0d8: sd $s3, 0x30($sp)
    s4 = a1;                                                    // 0x006fb0dc: move $s4, $a1
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006fb0e0: sd $ra, 0x50($sp)
    s3 = a0;                                                    // 0x006fb0e4: move $s3, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006fb0e8: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006fb0ec: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006fb0f0: sd $s0, 0($sp)
    a0 = *(int32_t*)((s3) + 4);                                 // 0x006fb0f4: lw $a0, 4($s3)
    a1 = *(int32_t*)((s4) + 4);                                 // 0x006fb0f8: lw $a1, 4($s4)
    v0 = *(int32_t*)(a0);                                       // 0x006fb0fc: lw $v0, 0($a0)
    v1 = *(int32_t*)(a1);                                       // 0x006fb100: lw $v1, 0($a1)
    if (v0 == v1) goto label_0x6fb114;                          // 0x006fb104: beq $v0, $v1, 0x6fb114
    s2 = v0 + -1;                                               // 0x006fb108: addiu $s2, $v0, -1
    goto label_0x6fb1f0;                                        // 0x006fb10c: b 0x6fb1f0
    v0 = v0 - v1;                                               // 0x006fb110: subu $v0, $v0, $v1
label_0x6fb114:
    if (s2 < 0) { v0 = *(int32_t*)(a0); goto label_0x6fb198; }  // 0x006fb114: bltzl $s2, 0x6fb198
    /* (delay slot executed only when the branch above is taken) */  // 0x006fb118: lw $v0, 0($a0)
    goto label_0x6fb130;                                        // 0x006fb11c: b 0x6fb130
    v1 = *(int32_t*)((a0) + 4);                                 // 0x006fb120: lw $v1, 4($a0)
    /* nop */                                                   // 0x006fb124: nop 
label_0x6fb128:
    a1 = *(int32_t*)((s4) + 4);                                 // 0x006fb128: lw $a1, 4($s4)
    v1 = *(int32_t*)((a0) + 4);                                 // 0x006fb12c: lw $v1, 4($a0)
label_0x6fb130:
    v0 = s2 << 2;                                               // 0x006fb130: sll $v0, $s2, 2
    a0 = *(int32_t*)((a1) + 4);                                 // 0x006fb134: lw $a0, 4($a1)
    v1 = v0 + v1;                                               // 0x006fb138: addu $v1, $v0, $v1
    v0 = v0 + a0;                                               // 0x006fb13c: addu $v0, $v0, $a0
    s0 = *(int32_t*)(v1);                                       // 0x006fb140: lw $s0, 0($v1)
    s1 = *(int32_t*)(v0);                                       // 0x006fb144: lw $s1, 0($v0)
    v1 = *(int32_t*)((s0) + 8);                                 // 0x006fb148: lw $v1, 8($s0)
    a1 = *(int32_t*)((s1) + 8);                                 // 0x006fb14c: lw $a1, 8($s1)
    a2 = *(int32_t*)(v1);                                       // 0x006fb150: lw $a2, 0($v1)
    v0 = *(int32_t*)(a1);                                       // 0x006fb154: lw $v0, 0($a1)
    v0 = a2 - v0;                                               // 0x006fb158: subu $v0, $a2, $v0
    if (v0 != 0) goto label_0x6fb1f4;                           // 0x006fb15c: bnez $v0, 0x6fb1f4
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006fb160: ld $ra, 0x50($sp)
    a0 = *(int32_t*)((v1) + 8);                                 // 0x006fb164: lw $a0, 8($v1)
    func_00107a20();  // 107a20                                 // 0x006fb168: jal 0x107a20
    a1 = *(int32_t*)((a1) + 8);                                 // 0x006fb16c: lw $a1, 8($a1)
    if (v0 != 0) goto label_0x6fb1f4;                           // 0x006fb170: bnez $v0, 0x6fb1f4
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006fb174: ld $ra, 0x50($sp)
    v1 = *(int32_t*)((s0) + 0xc);                               // 0x006fb178: lw $v1, 0xc($s0)
    v0 = *(int32_t*)((s1) + 0xc);                               // 0x006fb17c: lw $v0, 0xc($s1)
    v0 = v1 - v0;                                               // 0x006fb180: subu $v0, $v1, $v0
    if (v0 != 0) goto label_0x6fb1f4;                           // 0x006fb184: bnez $v0, 0x6fb1f4
    s2 = s2 + -1;                                               // 0x006fb188: addiu $s2, $s2, -1
    if (s2 >= 0) goto label_0x6fb128;                           // 0x006fb18c: bgez $s2, 0x6fb128
    a0 = *(int32_t*)((s3) + 4);                                 // 0x006fb190: lw $a0, 4($s3)
    v0 = *(int32_t*)(a0);                                       // 0x006fb194: lw $v0, 0($a0)
label_0x6fb198:
    s2 = v0 + -1;                                               // 0x006fb198: addiu $s2, $v0, -1
    if (s2 < 0) goto label_0x6fb1f0;                            // 0x006fb19c: bltz $s2, 0x6fb1f0
    v0 = 0;                                                     // 0x006fb1a0: move $v0, $zero
    goto label_0x6fb1b4;                                        // 0x006fb1a4: b 0x6fb1b4
    a1 = *(int32_t*)((s4) + 4);                                 // 0x006fb1a8: lw $a1, 4($s4)
    /* nop */                                                   // 0x006fb1ac: nop 
label_0x6fb1b0:
    a1 = *(int32_t*)((s4) + 4);                                 // 0x006fb1b0: lw $a1, 4($s4)
label_0x6fb1b4:
    v1 = s2 << 2;                                               // 0x006fb1b4: sll $v1, $s2, 2
    v0 = *(int32_t*)((a0) + 4);                                 // 0x006fb1b8: lw $v0, 4($a0)
    a0 = *(int32_t*)((a1) + 4);                                 // 0x006fb1bc: lw $a0, 4($a1)
    v0 = v1 + v0;                                               // 0x006fb1c0: addu $v0, $v1, $v0
    v1 = v1 + a0;                                               // 0x006fb1c4: addu $v1, $v1, $a0
    s0 = *(int32_t*)(v0);                                       // 0x006fb1c8: lw $s0, 0($v0)
    s1 = *(int32_t*)(v1);                                       // 0x006fb1cc: lw $s1, 0($v1)
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006fb1d0: lw $a0, 4($s0)
    func_006d8a00();  // 6d8a00                                 // 0x006fb1d4: jal 0x6d8a00
    a1 = *(int32_t*)((s1) + 4);                                 // 0x006fb1d8: lw $a1, 4($s1)
    if (v0 != 0) goto label_0x6fb1f0;                           // 0x006fb1dc: bnez $v0, 0x6fb1f0
    s2 = s2 + -1;                                               // 0x006fb1e0: addiu $s2, $s2, -1
    if (s2 >= 0) { a0 = *(int32_t*)((s3) + 4); goto label_0x6fb1b0; }  // 0x006fb1e4: bgezl $s2, 0x6fb1b0
    /* (delay slot executed only when the branch above is taken) */  // 0x006fb1e8: lw $a0, 4($s3)
    v0 = 0;                                                     // 0x006fb1ec: move $v0, $zero
label_0x6fb1f0:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006fb1f0: ld $ra, 0x50($sp)
label_0x6fb1f4:
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006fb1f4: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006fb1f8: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006fb1fc: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006fb200: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fb204: ld $s0, 0($sp)
    return;                                                     // 0x006fb208: jr $ra
    sp = sp + 0x60;                                             // 0x006fb20c: addiu $sp, $sp, 0x60
}