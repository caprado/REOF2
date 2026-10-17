void func_0015e260() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0015e260: addiu $sp, $sp, -0x40
    v0 = -1;                                                    // 0x0015e264: addiu $v0, $zero, -1
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x0015e268: sd $s3, 0x28($sp)
    s3 = a1;                                                    // 0x0015e26c: move $s3, $a1
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x0015e270: sd $s4, 0x30($sp)
    s4 = a2;                                                    // 0x0015e274: move $s4, $a2
    v1 = ((unsigned)s3 < (unsigned)0x800) ? 1 : 0;              // 0x0015e278: sltiu $v1, $s3, 0x800
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0015e27c: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0015e280: sd $s0, 0x10($sp)
    s2 = a0;                                                    // 0x0015e284: move $s2, $a0
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x0015e288: sd $s1, 0x18($sp)
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x0015e28c: sd $ra, 0x38($sp)
    if (v1 != 0) goto label_0x15e314;                           // 0x0015e290: bnez $v1, 0x15e314
    *(uint32_t*)((s4) + 0x1c) = v0;                             // 0x0015e294: sw $v0, 0x1c($s4)
    if (s2 == 0) goto label_0x15e314;                           // 0x0015e298: beqz $s2, 0x15e314
    s1 = 2;                                                     // 0x0015e29c: addiu $s1, $zero, 2
label_0x15e2a0:
    v0 = (s1 < 4) ? 1 : 0;                                      // 0x0015e2a0: slti $v0, $s1, 4
label_0x15e2a4:
    if (v0 == 0) goto label_0x15e318;                           // 0x0015e2a4: beqz $v0, 0x15e318
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0015e2a8: ld $s0, 0x10($sp)
    a0 = s1 << 0xb;                                             // 0x0015e2ac: sll $a0, $s1, 0xb
    s1 = s1 + 1;                                                // 0x0015e2b0: addiu $s1, $s1, 1
    a0 = a0 + -0x800;                                           // 0x0015e2b4: addiu $a0, $a0, -0x800
    a1 = s3 - a0;                                               // 0x0015e2b8: subu $a1, $s3, $a0
    func_00178db0();  // 178db0                                 // 0x0015e2bc: jal 0x178db0
    a0 = s2 + a0;                                               // 0x0015e2c0: addu $a0, $s2, $a0
    s0 = v0;                                                    // 0x0015e2c4: move $s0, $v0
    a1 = sp;                                                    // 0x0015e2c8: move $a1, $sp
    if (s0 == 0) goto label_0x15e2a0;                           // 0x0015e2cc: beqz $s0, 0x15e2a0
    a0 = s0;                                                    // 0x0015e2d0: move $a0, $s0
    func_00178fc8();  // 178fc8                                 // 0x0015e2d4: jal 0x178fc8
    /* nop */                                                   // 0x0015e2d8: nop 
    if (v0 == 0) goto label_0x15e2ec;                           // 0x0015e2dc: beqz $v0, 0x15e2ec
    v0 = *(int32_t*)(sp);                                       // 0x0015e2e0: lw $v0, 0($sp)
    if (v0 != 0) goto label_0x15e300;                           // 0x0015e2e4: bnez $v0, 0x15e300
    /* nop */                                                   // 0x0015e2e8: nop 
label_0x15e2ec:
    func_00178e78();  // 178e78                                 // 0x0015e2ec: jal 0x178e78
    a0 = s0;                                                    // 0x0015e2f0: move $a0, $s0
    goto label_0x15e2a4;                                        // 0x0015e2f4: b 0x15e2a4
    v0 = (s1 < 4) ? 1 : 0;                                      // 0x0015e2f8: slti $v0, $s1, 4
    /* nop */                                                   // 0x0015e2fc: nop 
label_0x15e300:
    func_0015e230();  // 15e230                                 // 0x0015e300: jal 0x15e230
    a0 = s0;                                                    // 0x0015e304: move $a0, $s0
    a0 = s0;                                                    // 0x0015e308: move $a0, $s0
    func_00178e78();  // 178e78                                 // 0x0015e30c: jal 0x178e78
    *(uint32_t*)((s4) + 0x1c) = v0;                             // 0x0015e310: sw $v0, 0x1c($s4)
label_0x15e314:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0015e314: ld $s0, 0x10($sp)
label_0x15e318:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x0015e318: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0015e31c: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x0015e320: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x0015e324: ld $s4, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x0015e328: ld $ra, 0x38($sp)
    return;                                                     // 0x0015e32c: jr $ra
    sp = sp + 0x40;                                             // 0x0015e330: addiu $sp, $sp, 0x40
}