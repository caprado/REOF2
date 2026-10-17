void func_006c9f80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006c9f80: addiu $sp, $sp, -0x50
    v0 = (a1 < 0xd) ? 1 : 0;                                    // 0x006c9f84: slti $v0, $a1, 0xd
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c9f88: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c9f8c: sd $s2, 0x20($sp)
    s3 = 1;                                                     // 0x006c9f90: addiu $s3, $zero, 1
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c9f94: sd $s1, 0x10($sp)
    s2 = a2;                                                    // 0x006c9f98: move $s2, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x006c9f9c: sd $s0, 0($sp)
    s1 = a3;                                                    // 0x006c9fa0: move $s1, $a3
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006c9fa4: sd $ra, 0x40($sp)
    if (v0 == 0) goto label_0x6c9ff0;                           // 0x006c9fa8: beqz $v0, 0x6c9ff0
    s0 = a0;                                                    // 0x006c9fac: move $s0, $a0
    v0 = (a1 < 0xb) ? 1 : 0;                                    // 0x006c9fb0: slti $v0, $a1, 0xb
    if (v0 == 0) goto label_0x6ca0c8;                           // 0x006c9fb4: beqz $v0, 0x6ca0c8
    v0 = 8;                                                     // 0x006c9fb8: addiu $v0, $zero, 8
    if (a1 == v0) goto label_0x6ca098;                          // 0x006c9fbc: beq $a1, $v0, 0x6ca098
    v0 = (a1 < 9) ? 1 : 0;                                      // 0x006c9fc0: slti $v0, $a1, 9
    if (v0 == 0) goto label_0x6c9fdc;                           // 0x006c9fc4: beqz $v0, 0x6c9fdc
    v0 = 1;                                                     // 0x006c9fc8: addiu $v0, $zero, 1
    if (a1 == v0) goto label_0x6ca0c8;                          // 0x006c9fcc: beq $a1, $v0, 0x6ca0c8
    v0 = 3;                                                     // 0x006c9fd0: addiu $v0, $zero, 3
    goto label_0x6ca0c8;                                        // 0x006c9fd4: b 0x6ca0c8
    s3 = 0;                                                     // 0x006c9fd8: move $s3, $zero
label_0x6c9fdc:
    v0 = 9;                                                     // 0x006c9fdc: addiu $v0, $zero, 9
    if (a1 == v0) goto label_0x6ca0a0;                          // 0x006c9fe0: beq $a1, $v0, 0x6ca0a0
    v0 = 0xa;                                                   // 0x006c9fe4: addiu $v0, $zero, 0xa
    goto label_0x6ca0c8;                                        // 0x006c9fe8: b 0x6ca0c8
    s3 = 0;                                                     // 0x006c9fec: move $s3, $zero
label_0x6c9ff0:
    v0 = 0x68;                                                  // 0x006c9ff0: addiu $v0, $zero, 0x68
    if (a1 == v0) goto label_0x6ca050;                          // 0x006c9ff4: beq $a1, $v0, 0x6ca050
    v0 = (a1 < 0x69) ? 1 : 0;                                   // 0x006c9ff8: slti $v0, $a1, 0x69
    if (v0 == 0) goto label_0x6ca01c;                           // 0x006c9ffc: beqz $v0, 0x6ca01c
    v0 = 0xd;                                                   // 0x006ca000: addiu $v0, $zero, 0xd
    if (a1 == v0) goto label_0x6ca0c4;                          // 0x006ca004: beq $a1, $v0, 0x6ca0c4
    v0 = 0x66;                                                  // 0x006ca008: addiu $v0, $zero, 0x66
    if (a1 == v0) goto label_0x6ca0ac;                          // 0x006ca00c: beq $a1, $v0, 0x6ca0ac
    s3 = 0;                                                     // 0x006ca010: move $s3, $zero
    goto label_0x6ca0cc;                                        // 0x006ca014: b 0x6ca0cc
    v0 = s3;                                                    // 0x006ca018: move $v0, $s3
label_0x6ca01c:
    v0 = 0x80;                                                  // 0x006ca01c: addiu $v0, $zero, 0x80
    if (a1 == v0) goto label_0x6ca048;                          // 0x006ca020: beq $a1, $v0, 0x6ca048
    v0 = (a1 < 0x81) ? 1 : 0;                                   // 0x006ca024: slti $v0, $a1, 0x81
    if (v0 == 0) goto label_0x6ca040;                           // 0x006ca028: beqz $v0, 0x6ca040
    v0 = 0x69;                                                  // 0x006ca02c: addiu $v0, $zero, 0x69
    if (a1 == v0) goto label_0x6ca074;                          // 0x006ca030: beq $a1, $v0, 0x6ca074
    s3 = 0;                                                     // 0x006ca034: move $s3, $zero
    goto label_0x6ca0cc;                                        // 0x006ca038: b 0x6ca0cc
    v0 = s3;                                                    // 0x006ca03c: move $v0, $s3
label_0x6ca040:
    goto label_0x6ca0c4;                                        // 0x006ca040: b 0x6ca0c4
    v0 = 0x85;                                                  // 0x006ca044: addiu $v0, $zero, 0x85
label_0x6ca048:
    goto label_0x6ca0c8;                                        // 0x006ca048: b 0x6ca0c8
    s3 = 1;                                                     // 0x006ca04c: addiu $s3, $zero, 1
label_0x6ca050:
    func_006c9df0();  // 6c9df0                                 // 0x006ca050: jal 0x6c9df0
    a0 = s0;                                                    // 0x006ca054: move $a0, $s0
    v1 = *(int32_t*)(s1);                                       // 0x006ca058: lw $v1, 0($s1)
    v0 = s2 & 1;                                                // 0x006ca05c: andi $v0, $s2, 1
    a0 = 1;                                                     // 0x006ca060: addiu $a0, $zero, 1
    *(uint32_t*)((s0) + 0x10) = v0;                             // 0x006ca064: sw $v0, 0x10($s0)
    *(uint32_t*)((s0) + 0xc) = a0;                              // 0x006ca068: sw $a0, 0xc($s0)
    goto label_0x6ca0c8;                                        // 0x006ca06c: b 0x6ca0c8
    *(uint32_t*)((s0) + 0x1c) = v1;                             // 0x006ca070: sw $v1, 0x1c($s0)
label_0x6ca074:
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006ca074: lw $v0, 0xc($s0)
    if (v0 == 0) goto label_0x6ca0c8;                           // 0x006ca078: beqz $v0, 0x6ca0c8
    s3 = -1;                                                    // 0x006ca07c: addiu $s3, $zero, -1
    if (s1 == 0) { s3 = *(int32_t*)((s0) + 0x1c); goto label_0x6ca0c8; }  // 0x006ca080: beqzl $s1, 0x6ca0c8
    /* (delay slot executed only when the branch above is taken) */  // 0x006ca084: lw $s3, 0x1c($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x006ca088: lw $v0, 0x1c($s0)
    *(uint32_t*)(s1) = v0;                                      // 0x006ca08c: sw $v0, 0($s1)
    goto label_0x6ca0c8;                                        // 0x006ca090: b 0x6ca0c8
    s3 = *(int32_t*)((s0) + 0x1c);                              // 0x006ca094: lw $s3, 0x1c($s0)
label_0x6ca098:
    goto label_0x6ca0c8;                                        // 0x006ca098: b 0x6ca0c8
    s3 = *(int32_t*)((s0) + 0x10);                              // 0x006ca09c: lw $s3, 0x10($s0)
label_0x6ca0a0:
    v0 = s2 & 1;                                                // 0x006ca0a0: andi $v0, $s2, 1
    goto label_0x6ca0c8;                                        // 0x006ca0a4: b 0x6ca0c8
    *(uint32_t*)((s0) + 0x10) = v0;                             // 0x006ca0a8: sw $v0, 0x10($s0)
label_0x6ca0ac:
    a1 = (int64_t)s2 << 0x20;                                   // 0x006ca0ac: dsll32 $a1, $s2, 0
    a1 = (int64_t)a1 >> 0x20;                                   // 0x006ca0b0: dsra32 $a1, $a1, 0
    func_006f3e50();  // 6f3e50                                 // 0x006ca0b4: jal 0x6f3e50
    a0 = *(int32_t*)((s0) + 0x1c);                              // 0x006ca0b8: lw $a0, 0x1c($s0)
    goto label_0x6ca0c8;                                        // 0x006ca0bc: b 0x6ca0c8
    s3 = v0;                                                    // 0x006ca0c0: move $s3, $v0
label_0x6ca0c4:
    s3 = 0;                                                     // 0x006ca0c4: move $s3, $zero
label_0x6ca0c8:
    v0 = s3;                                                    // 0x006ca0c8: move $v0, $s3
label_0x6ca0cc:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006ca0cc: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006ca0d0: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006ca0d4: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ca0d8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ca0dc: ld $s0, 0($sp)
    return;                                                     // 0x006ca0e0: jr $ra
    sp = sp + 0x50;                                             // 0x006ca0e4: addiu $sp, $sp, 0x50
}