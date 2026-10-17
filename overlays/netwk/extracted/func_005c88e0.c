void func_005c88e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005c88e0: addiu $sp, $sp, -0x40
    at = 0x64 << 16;                                            // 0x005c88e4: lui $at, 0x64
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005c88e8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c88ec: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c88f0: sq $s0, 0($sp)
    v0 = g_00638cac;  // Global at 0x00638cac                   // 0x005c88f4: lb $v0, -0x7354($at)
    s0 = 0x67 << 16;                                            // 0x005c88f8: lui $s0, 0x67
    if (v0 != 0) goto label_0x5c8984;                           // 0x005c88fc: bnez $v0, 0x5c8984
    s0 = 0x0066e42c;  // s0 + -0x1bd4                           // 0x005c8900: addiu $s0, $s0, -0x1bd4
    a1 = 0x67 << 16;                                            // 0x005c8904: lui $a1, 0x67
    a0 = sp + 0x3f;                                             // 0x005c8908: addiu $a0, $sp, 0x3f
    func_005582e0();  // 5582e0                                 // 0x005c890c: jal 0x5582e0
    a1 = 0x00671c50;  // a1 + 0x1c50                            // 0x005c8910: addiu $a1, $a1, 0x1c50
    v1 = *(uint8_t*)((sp) + 0x3f);                              // 0x005c8914: lbu $v1, 0x3f($sp)
    at = 0x67 << 16;                                            // 0x005c8918: lui $at, 0x67
    s1 = 0;                                                     // 0x005c891c: move $s1, $zero
    goto label_0x5c8938;                                        // 0x005c8920: b 0x5c8938
    g_0066e428 = v1;  // Global at 0x0066e428                   // 0x005c8924: sb $v1, -0x1bd8($at)
label_0x5c8928:
    func_00558310();  // 558310                                 // 0x005c8928: jal 0x558310
    a1 = v0;                                                    // 0x005c892c: move $a1, $v0
    s0 = s0 + 0xc;                                              // 0x005c8930: addiu $s0, $s0, 0xc
    s1 = s1 + 1;                                                // 0x005c8934: addiu $s1, $s1, 1
label_0x5c8938:
    a1 = *(uint8_t*)((sp) + 0x3f);                              // 0x005c8938: lbu $a1, 0x3f($sp)
    v1 = (s1 < a1) ? 1 : 0;                                     // 0x005c893c: slt $v1, $s1, $a1
    if (v1 != 0) goto label_0x5c8928;                           // 0x005c8940: bnez $v1, 0x5c8928
    a0 = s0;                                                    // 0x005c8944: move $a0, $s0
    at = 0x67 << 16;                                            // 0x005c8948: lui $at, 0x67
    a0 = 0x67 << 16;                                            // 0x005c894c: lui $a0, 0x67
    a3 = g_0066e420;  // Global at 0x0066e420                   // 0x005c8950: lw $a3, -0x1be0($at)
    a0 = 0x0066e42c;  // a0 + -0x1bd4                           // 0x005c8954: addiu $a0, $a0, -0x1bd4
    a2 = 0;                                                     // 0x005c8958: move $a2, $zero
    goto label_0x5c8978;                                        // 0x005c895c: b 0x5c8978
    v1 = 0;                                                     // 0x005c8960: move $v1, $zero
label_0x5c8964:
    v1 = v1 + 1;                                                // 0x005c8964: addiu $v1, $v1, 1
    *(uint32_t*)((a0) + 8) = v0;                                // 0x005c8968: sw $v0, 8($a0)
    a3 = *(int32_t*)((a0) + 8);                                 // 0x005c896c: lw $a3, 8($a0)
    a2 = *(int32_t*)(a0);                                       // 0x005c8970: lw $a2, 0($a0)
    a0 = a0 + 0xc;                                              // 0x005c8974: addiu $a0, $a0, 0xc
label_0x5c8978:
    v0 = (v1 < a1) ? 1 : 0;                                     // 0x005c8978: slt $v0, $v1, $a1
    if (v0 != 0) goto label_0x5c8964;                           // 0x005c897c: bnez $v0, 0x5c8964
    v0 = a3 + a2;                                               // 0x005c8980: addu $v0, $a3, $a2
label_0x5c8984:
    func_005578f0();  // 5578f0                                 // 0x005c8984: jal 0x5578f0
    a0 = 0;                                                     // 0x005c8988: move $a0, $zero
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005c898c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c8990: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c8994: lq $s0, 0($sp)
    return;                                                     // 0x005c8998: jr $ra
    sp = sp + 0x40;                                             // 0x005c899c: addiu $sp, $sp, 0x40
}