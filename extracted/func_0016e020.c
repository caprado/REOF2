void func_0016e020() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0016e020: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x0016e024: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0016e028: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x0016e02c: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0016e030: sd $s2, 0x10($sp)
    s2 = a2;                                                    // 0x0016e034: move $s2, $a2
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0016e038: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0016e03c: sd $ra, 0x20($sp)
    func_00170018();  // 170018                                 // 0x0016e040: jal 0x170018
    s3 = a0;                                                    // 0x0016e044: move $s3, $a0
    s0 = v0;                                                    // 0x0016e048: move $s0, $v0
    if (s0 == 0) { s0 = *(int64_t*)(sp); goto label_0x16e11c; } // 0x0016e04c: beqzl $s0, 0x16e11c
    /* (delay slot executed only when the branch above is taken) */  // 0x0016e050: ld $s0, 0($sp)
    v0 = *(int32_t*)(s0);                                       // 0x0016e054: lw $v0, 0($s0)
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x16e11c; } // 0x0016e058: bnezl $v0, 0x16e11c
    /* (delay slot executed only when the branch above is taken) */  // 0x0016e05c: ld $s0, 0($sp)
    a2 = *(int32_t*)((s2) + 4);                                 // 0x0016e060: lw $a2, 4($s2)
    a3 = 0x200;                                                 // 0x0016e064: addiu $a3, $zero, 0x200
    v1 = s0 + 0x34;                                             // 0x0016e068: addiu $v1, $s0, 0x34
    a1 = *(int32_t*)(s2);                                       // 0x0016e06c: lw $a1, 0($s2)
    v0 = (a2 < 0x201) ? 1 : 0;                                  // 0x0016e070: slti $v0, $a2, 0x201
    a0 = v1;                                                    // 0x0016e074: move $a0, $v1
    if (v0 == 0) a2 = a3;                                       // 0x0016e078: movz $a2, $a3, $v0
    s2 = s3 + 0xcc0;                                            // 0x0016e07c: addiu $s2, $s3, 0xcc0
    func_00155b20();  // 155b20                                 // 0x0016e080: jal 0x155b20
    *(uint32_t*)((v1) + 0x200) = a2;                            // 0x0016e084: sw $a2, 0x200($v1)
    v1 = s1 << 1;                                               // 0x0016e088: sll $v1, $s1, 1
    v0 = 3 << 16;                                               // 0x0016e08c: lui $v0, 3
    v1 = v1 + s1;                                               // 0x0016e090: addu $v1, $v1, $s1
    v1 = v1 << 3;                                               // 0x0016e094: sll $v1, $v1, 3
    v0 = 0x0003ffff;  // v0 | 0xffff                            // 0x0016e098: ori $v0, $v0, 0xffff
    if (s1 != v0) goto label_0x16e0b0;                          // 0x0016e09c: bne $s1, $v0, 0x16e0b0
    v1 = v1 + s1;                                               // 0x0016e0a0: addu $v1, $v1, $s1
    *(uint32_t*)((s0) + 4) = 0;                                 // 0x0016e0a4: sw $zero, 4($s0)
    goto label_0x16e0c0;                                        // 0x0016e0a8: b 0x16e0c0
    *(uint32_t*)((s0) + 8) = 0;                                 // 0x0016e0ac: sw $zero, 8($s0)
label_0x16e0b0:
    v1 = v1 << 1;                                               // 0x0016e0b0: sll $v1, $v1, 1
    v0 = 1;                                                     // 0x0016e0b4: addiu $v0, $zero, 1
    *(uint32_t*)((s0) + 8) = v0;                                // 0x0016e0b8: sw $v0, 8($s0)
    *(uint32_t*)((s0) + 4) = v1;                                // 0x0016e0bc: sw $v1, 4($s0)
label_0x16e0c0:
    /* ldl $v0, 0x23($s2) */                                    // 0x0016e0c0: ldl $v0, 0x23($s2)
    /* ldr $v0, 0x1c($s2) */                                    // 0x0016e0c4: ldr $v0, 0x1c($s2)
    /* ldl $v1, 0x2b($s2) */                                    // 0x0016e0c8: ldl $v1, 0x2b($s2)
    /* ldr $v1, 0x24($s2) */                                    // 0x0016e0cc: ldr $v1, 0x24($s2)
    /* ldl $a0, 0x33($s2) */                                    // 0x0016e0d0: ldl $a0, 0x33($s2)
    /* ldr $a0, 0x2c($s2) */                                    // 0x0016e0d4: ldr $a0, 0x2c($s2)
    /* ldl $a1, 0x3b($s2) */                                    // 0x0016e0d8: ldl $a1, 0x3b($s2)
    /* ldr $a1, 0x34($s2) */                                    // 0x0016e0dc: ldr $a1, 0x34($s2)
    /* sdl $v0, 0x13($s0) */                                    // 0x0016e0e0: sdl $v0, 0x13($s0)
    /* sdr $v0, 0xc($s0) */                                     // 0x0016e0e4: sdr $v0, 0xc($s0)
    /* sdl $v1, 0x1b($s0) */                                    // 0x0016e0e8: sdl $v1, 0x1b($s0)
    /* sdr $v1, 0x14($s0) */                                    // 0x0016e0ec: sdr $v1, 0x14($s0)
    /* sdl $a0, 0x23($s0) */                                    // 0x0016e0f0: sdl $a0, 0x23($s0)
    /* sdr $a0, 0x1c($s0) */                                    // 0x0016e0f4: sdr $a0, 0x1c($s0)
    /* sdl $a1, 0x2b($s0) */                                    // 0x0016e0f8: sdl $a1, 0x2b($s0)
    /* sdr $a1, 0x24($s0) */                                    // 0x0016e0fc: sdr $a1, 0x24($s0)
    /* ldl $v0, 0x43($s2) */                                    // 0x0016e100: ldl $v0, 0x43($s2)
    /* ldr $v0, 0x3c($s2) */                                    // 0x0016e104: ldr $v0, 0x3c($s2)
    /* sdl $v0, 0x33($s0) */                                    // 0x0016e108: sdl $v0, 0x33($s0)
    /* sdr $v0, 0x2c($s0) */                                    // 0x0016e10c: sdr $v0, 0x2c($s0)
    v0 = 1;                                                     // 0x0016e110: addiu $v0, $zero, 1
    *(uint32_t*)(s0) = v0;                                      // 0x0016e114: sw $v0, 0($s0)
    s0 = *(int64_t*)(sp);                                       // 0x0016e118: ld $s0, 0($sp)
label_0x16e11c:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0016e11c: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0016e120: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0016e124: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0016e128: ld $ra, 0x20($sp)
    return;                                                     // 0x0016e12c: jr $ra
    sp = sp + 0x30;                                             // 0x0016e130: addiu $sp, $sp, 0x30
}