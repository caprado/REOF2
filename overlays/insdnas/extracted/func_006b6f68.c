void func_006b6f68() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006b6f68: addiu $sp, $sp, -0x50
    v0 = 0x1f;                                                  // 0x006b6f6c: addiu $v0, $zero, 0x1f
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006b6f70: sd $s4, 0x20($sp)
    s4 = a1;                                                    // 0x006b6f74: move $s4, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x006b6f78: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006b6f7c: move $s0, $a0
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006b6f80: sd $s5, 0x28($sp)
    s5 = a2;                                                    // 0x006b6f84: move $s5, $a2
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x006b6f88: sd $s6, 0x30($sp)
    s6 = a3;                                                    // 0x006b6f8c: move $s6, $a3
    *(uint64_t*)((sp) + 0x38) = s7;                             // 0x006b6f90: sd $s7, 0x38($sp)
    s7 = t0;                                                    // 0x006b6f94: move $s7, $t0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b6f98: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006b6f9c: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006b6fa0: sd $s3, 0x18($sp)
    if (s4 != v0) goto label_0x6b6fb4;                          // 0x006b6fa4: bne $s4, $v0, 0x6b6fb4
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006b6fa8: sd $ra, 0x40($sp)
    if (s5 == 0) goto label_0x6b70ec;                           // 0x006b6fac: beqz $s5, 0x6b70ec
    v0 = 0x804;                                                 // 0x006b6fb0: addiu $v0, $zero, 0x804
label_0x6b6fb4:
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006b6fb4: lw $a0, 4($s0)
    v1 = *(int32_t*)((s0) + 8);                                 // 0x006b6fb8: lw $v1, 8($s0)
    v0 = ((unsigned)a0 < (unsigned)v1) ? 1 : 0;                 // 0x006b6fbc: sltu $v0, $a0, $v1
    if (v0 != 0) { a1 = *(int32_t*)((s0) + 0xc); goto label_0x6b7084; }  // 0x006b6fc0: bnezl $v0, 0x6b7084
    /* (delay slot executed only when the branch above is taken) */  // 0x006b6fc4: lw $a1, 0xc($s0)
    s3 = v1 + 0xa;                                              // 0x006b6fc8: addiu $s3, $v1, 0xa
    v1 = v1 << 2;                                               // 0x006b6fcc: sll $v1, $v1, 2
    s1 = s3 << 2;                                               // 0x006b6fd0: sll $s1, $s3, 2
    v1 = ((unsigned)s1 < (unsigned)v1) ? 1 : 0;                 // 0x006b6fd4: sltu $v1, $s1, $v1
    if (v1 != 0) goto label_0x6b70ec;                           // 0x006b6fd8: bnez $v1, 0x6b70ec
    v0 = 0x803;                                                 // 0x006b6fdc: addiu $v0, $zero, 0x803
    func_006c8dc8();  // 6c8dc8                                 // 0x006b6fe0: jal 0x6c8dc8
    a0 = s1;                                                    // 0x006b6fe4: move $a0, $s1
    s2 = v0;                                                    // 0x006b6fe8: move $s2, $v0
    if (s2 == 0) goto label_0x6b70ec;                           // 0x006b6fec: beqz $s2, 0x6b70ec
    v0 = 0x803;                                                 // 0x006b6ff0: addiu $v0, $zero, 0x803
    a2 = s1;                                                    // 0x006b6ff4: move $a2, $s1
    a0 = s2;                                                    // 0x006b6ff8: move $a0, $s2
    func_006c8d20();  // 6c8d20                                 // 0x006b6ffc: jal 0x6c8d20
    a1 = 0;                                                     // 0x006b7000: move $a1, $zero
    a2 = *(int32_t*)((s0) + 8);                                 // 0x006b7004: lw $a2, 8($s0)
    a1 = *(int32_t*)((s0) + 0xc);                               // 0x006b7008: lw $a1, 0xc($s0)
    a0 = s2;                                                    // 0x006b700c: move $a0, $s2
    func_006c8d48();  // 6c8d48                                 // 0x006b7010: jal 0x6c8d48
    a2 = a2 << 2;                                               // 0x006b7014: sll $a2, $a2, 2
    func_006c8e58();  // 6c8e58                                 // 0x006b7018: jal 0x6c8e58
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006b701c: lw $a0, 0xc($s0)
    *(uint32_t*)((s0) + 0xc) = s2;                              // 0x006b7020: sw $s2, 0xc($s0)
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006b7024: lw $v0, 8($s0)
    v0 = ((unsigned)v0 < (unsigned)s3) ? 1 : 0;                 // 0x006b7028: sltu $v0, $v0, $s3
    if (v0 == 0) { a0 = *(int32_t*)((s0) + 4); goto label_0x6b7080; }  // 0x006b702c: beqzl $v0, 0x6b7080
    /* (delay slot executed only when the branch above is taken) */  // 0x006b7030: lw $a0, 4($s0)
    /* nop */                                                   // 0x006b7034: nop 
label_0x6b7038:
    func_006c8dc8();  // 6c8dc8                                 // 0x006b7038: jal 0x6c8dc8
    a0 = 0x10;                                                  // 0x006b703c: addiu $a0, $zero, 0x10
    v1 = *(int32_t*)((s0) + 8);                                 // 0x006b7040: lw $v1, 8($s0)
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006b7044: lw $a0, 0xc($s0)
    v1 = v1 << 2;                                               // 0x006b7048: sll $v1, $v1, 2
    v1 = v1 + a0;                                               // 0x006b704c: addu $v1, $v1, $a0
    if (v0 == 0) goto label_0x6b7078;                           // 0x006b7050: beqz $v0, 0x6b7078
    *(uint32_t*)(v1) = v0;                                      // 0x006b7054: sw $v0, 0($v1)
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006b7058: lw $v0, 8($s0)
    v0 = v0 + 1;                                                // 0x006b705c: addiu $v0, $v0, 1
    v1 = ((unsigned)v0 < (unsigned)s3) ? 1 : 0;                 // 0x006b7060: sltu $v1, $v0, $s3
    if (v1 != 0) goto label_0x6b7038;                           // 0x006b7064: bnez $v1, 0x6b7038
    *(uint32_t*)((s0) + 8) = v0;                                // 0x006b7068: sw $v0, 8($s0)
    goto label_0x6b7080;                                        // 0x006b706c: b 0x6b7080
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006b7070: lw $a0, 4($s0)
    /* nop */                                                   // 0x006b7074: nop 
label_0x6b7078:
    goto label_0x6b70ec;                                        // 0x006b7078: b 0x6b70ec
    v0 = 0x803;                                                 // 0x006b707c: addiu $v0, $zero, 0x803
label_0x6b7080:
    a1 = *(int32_t*)((s0) + 0xc);                               // 0x006b7080: lw $a1, 0xc($s0)
label_0x6b7084:
    v1 = a0 << 2;                                               // 0x006b7084: sll $v1, $a0, 2
    v0 = 0;                                                     // 0x006b7088: move $v0, $zero
    v1 = v1 + a1;                                               // 0x006b708c: addu $v1, $v1, $a1
    a0 = *(int32_t*)(v1);                                       // 0x006b7090: lw $a0, 0($v1)
    *(uint32_t*)(a0) = s6;                                      // 0x006b7094: sw $s6, 0($a0)
    v1 = *(int32_t*)((s0) + 4);                                 // 0x006b7098: lw $v1, 4($s0)
    a1 = *(int32_t*)((s0) + 0xc);                               // 0x006b709c: lw $a1, 0xc($s0)
    v1 = v1 << 2;                                               // 0x006b70a0: sll $v1, $v1, 2
    v1 = v1 + a1;                                               // 0x006b70a4: addu $v1, $v1, $a1
    a0 = *(int32_t*)(v1);                                       // 0x006b70a8: lw $a0, 0($v1)
    *(uint32_t*)((a0) + 4) = s7;                                // 0x006b70ac: sw $s7, 4($a0)
    v1 = *(int32_t*)((s0) + 4);                                 // 0x006b70b0: lw $v1, 4($s0)
    a1 = *(int32_t*)((s0) + 0xc);                               // 0x006b70b4: lw $a1, 0xc($s0)
    v1 = v1 << 2;                                               // 0x006b70b8: sll $v1, $v1, 2
    v1 = v1 + a1;                                               // 0x006b70bc: addu $v1, $v1, $a1
    a0 = *(int32_t*)(v1);                                       // 0x006b70c0: lw $a0, 0($v1)
    *(uint32_t*)((a0) + 8) = s4;                                // 0x006b70c4: sw $s4, 8($a0)
    v1 = *(int32_t*)((s0) + 4);                                 // 0x006b70c8: lw $v1, 4($s0)
    a1 = *(int32_t*)((s0) + 0xc);                               // 0x006b70cc: lw $a1, 0xc($s0)
    v1 = v1 << 2;                                               // 0x006b70d0: sll $v1, $v1, 2
    v1 = v1 + a1;                                               // 0x006b70d4: addu $v1, $v1, $a1
    a0 = *(int32_t*)(v1);                                       // 0x006b70d8: lw $a0, 0($v1)
    *(uint32_t*)((a0) + 0xc) = s5;                              // 0x006b70dc: sw $s5, 0xc($a0)
    v1 = *(int32_t*)((s0) + 4);                                 // 0x006b70e0: lw $v1, 4($s0)
    v1 = v1 + 1;                                                // 0x006b70e4: addiu $v1, $v1, 1
    *(uint32_t*)((s0) + 4) = v1;                                // 0x006b70e8: sw $v1, 4($s0)
label_0x6b70ec:
    s0 = *(int64_t*)(sp);                                       // 0x006b70ec: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b70f0: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006b70f4: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006b70f8: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006b70fc: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006b7100: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x006b7104: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x006b7108: ld $s7, 0x38($sp)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006b710c: ld $ra, 0x40($sp)
    return;                                                     // 0x006b7110: jr $ra
    sp = sp + 0x50;                                             // 0x006b7114: addiu $sp, $sp, 0x50
}