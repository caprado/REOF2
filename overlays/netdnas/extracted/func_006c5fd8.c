void func_006c5fd8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006c5fd8: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c5fdc: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006c5fe0: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006c5fe4: move $s1, $a1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006c5fe8: sd $ra, 0x20($sp)
    s0 = a0;                                                    // 0x006c5fec: move $s0, $a0
    if (s1 == 0) goto label_0x6c6114;                           // 0x006c5ff0: beqz $s1, 0x6c6114
    v0 = 1;                                                     // 0x006c5ff4: addiu $v0, $zero, 1
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006c5ff8: lw $v0, 0xc($s0)
    if (v0 == 0) { a0 = *(int32_t*)((s0) + 4); goto label_0x6c606c; }  // 0x006c5ffc: beqzl $v0, 0x6c606c
    /* (delay slot executed only when the branch above is taken) */  // 0x006c6000: lw $a0, 4($s0)
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006c6004: lw $v0, 4($s0)
    v0 = (v0 < 2) ? 1 : 0;                                      // 0x006c6008: slti $v0, $v0, 2
    if (v0 != 0) { a0 = *(int32_t*)(s0); goto label_0x6c6030; } // 0x006c600c: bnezl $v0, 0x6c6030
    /* (delay slot executed only when the branch above is taken) */  // 0x006c6010: lw $a0, 0($s0)
    *(uint32_t*)((s0) + 0xc) = 0;                               // 0x006c6014: sw $zero, 0xc($s0)
    a1 = s1;                                                    // 0x006c6018: move $a1, $s1
    func_006c6128();  // 6c6128                                 // 0x006c601c: jal 0x6c6128
    a0 = s0;                                                    // 0x006c6020: move $a0, $s0
    v1 = 1;                                                     // 0x006c6024: addiu $v1, $zero, 1
    goto label_0x6c6114;                                        // 0x006c6028: b 0x6c6114
    *(uint32_t*)((s0) + 0xc) = v1;                              // 0x006c602c: sw $v1, 0xc($s0)
label_0x6c6030:
    a1 = *(int64_t*)(a0);                                       // 0x006c6030: ld $a1, 0($a0)
    v0 = ((unsigned)s1 < (unsigned)a1) ? 1 : 0;                 // 0x006c6034: sltu $v0, $s1, $a1
    if (v0 == 0) goto label_0x6c6048;                           // 0x006c6038: beqz $v0, 0x6c6048
    v0 = a1 - s1;  // 64-bit                                    // 0x006c603c: dsubu $v0, $a1, $s1
    goto label_0x6c6110;                                        // 0x006c6040: b 0x6c6110
    *(uint64_t*)(a0) = v0;                                      // 0x006c6044: sd $v0, 0($a0)
label_0x6c6048:
    v0 = ((unsigned)a1 < (unsigned)s1) ? 1 : 0;                 // 0x006c6048: sltu $v0, $a1, $s1
    if (v0 == 0) goto label_0x6c6060;                           // 0x006c604c: beqz $v0, 0x6c6060
    v0 = s1 - a1;  // 64-bit                                    // 0x006c6050: dsubu $v0, $s1, $a1
    *(uint32_t*)((s0) + 0xc) = 0;                               // 0x006c6054: sw $zero, 0xc($s0)
    goto label_0x6c6110;                                        // 0x006c6058: b 0x6c6110
    *(uint64_t*)(a0) = v0;                                      // 0x006c605c: sd $v0, 0($a0)
label_0x6c6060:
    *(uint32_t*)((s0) + 4) = 0;                                 // 0x006c6060: sw $zero, 4($s0)
    goto label_0x6c6110;                                        // 0x006c6064: b 0x6c6110
    *(uint32_t*)((s0) + 0xc) = 0;                               // 0x006c6068: sw $zero, 0xc($s0)
label_0x6c606c:
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006c606c: lw $v0, 8($s0)
    a1 = a0 + 1;                                                // 0x006c6070: addiu $a1, $a0, 1
    v0 = (v0 < a1) ? 1 : 0;                                     // 0x006c6074: slt $v0, $v0, $a1
    if (v0 == 0) goto label_0x6c6098;                           // 0x006c6078: beqz $v0, 0x6c6098
    /* nop */                                                   // 0x006c607c: nop 
    func_006c4698();  // 6c4698                                 // 0x006c6080: jal 0x6c4698
    a0 = s0;                                                    // 0x006c6084: move $a0, $s0
    if (v0 != 0) { a0 = *(int32_t*)((s0) + 4); goto label_0x6c60a8; }  // 0x006c6088: bnezl $v0, 0x6c60a8
    /* (delay slot executed only when the branch above is taken) */  // 0x006c608c: lw $a0, 4($s0)
    goto label_0x6c6114;                                        // 0x006c6090: b 0x6c6114
    v0 = 0;                                                     // 0x006c6094: move $v0, $zero
label_0x6c6098:
    if (s0 != 0) { v1 = *(int32_t*)(s0); goto label_0x6c60ac; } // 0x006c6098: bnezl $s0, 0x6c60ac
    /* (delay slot executed only when the branch above is taken) */  // 0x006c609c: lw $v1, 0($s0)
    goto label_0x6c6114;                                        // 0x006c60a0: b 0x6c6114
    v0 = 0;                                                     // 0x006c60a4: move $v0, $zero
label_0x6c60a8:
    v1 = *(int32_t*)(s0);                                       // 0x006c60a8: lw $v1, 0($s0)
label_0x6c60ac:
    v0 = a0 << 3;                                               // 0x006c60ac: sll $v0, $a0, 3
    a2 = 0;                                                     // 0x006c60b0: move $a2, $zero
    v0 = v0 + v1;                                               // 0x006c60b4: addu $v0, $v0, $v1
    *(uint64_t*)(v0) = 0;                                       // 0x006c60b8: sd $zero, 0($v0)
    a0 = *(int32_t*)(s0);                                       // 0x006c60bc: lw $a0, 0($s0)
    v0 = *(int64_t*)(a0);                                       // 0x006c60c0: ld $v0, 0($a0)
    a1 = v0 + s1;  // 64-bit                                    // 0x006c60c4: daddu $a1, $v0, $s1
    v1 = ((unsigned)a1 < (unsigned)s1) ? 1 : 0;                 // 0x006c60c8: sltu $v1, $a1, $s1
    if (v1 == 0) goto label_0x6c60f8;                           // 0x006c60cc: beqz $v1, 0x6c60f8
    *(uint64_t*)(a0) = a1;                                      // 0x006c60d0: sd $a1, 0($a0)
    /* nop */                                                   // 0x006c60d4: nop 
label_0x6c60d8:
    a0 = *(int32_t*)(s0);                                       // 0x006c60d8: lw $a0, 0($s0)
    a2 = a2 + 1;                                                // 0x006c60dc: addiu $a2, $a2, 1
    v1 = a2 << 3;                                               // 0x006c60e0: sll $v1, $a2, 3
    v1 = v1 + a0;                                               // 0x006c60e4: addu $v1, $v1, $a0
    v0 = *(int64_t*)(v1);                                       // 0x006c60e8: ld $v0, 0($v1)
    a1 = v0 + 1;                                                // 0x006c60ec: daddiu $a1, $v0, 1
    if (a1 == 0) goto label_0x6c60d8;                           // 0x006c60f0: beqz $a1, 0x6c60d8
    *(uint64_t*)(v1) = a1;                                      // 0x006c60f4: sd $a1, 0($v1)
label_0x6c60f8:
    v1 = *(int32_t*)((s0) + 4);                                 // 0x006c60f8: lw $v1, 4($s0)
    v0 = (a2 < v1) ? 1 : 0;                                     // 0x006c60fc: slt $v0, $a2, $v1
    if (v0 != 0) goto label_0x6c6114;                           // 0x006c6100: bnez $v0, 0x6c6114
    v0 = 1;                                                     // 0x006c6104: addiu $v0, $zero, 1
    v0 = v1 + 1;                                                // 0x006c6108: addiu $v0, $v1, 1
    *(uint32_t*)((s0) + 4) = v0;                                // 0x006c610c: sw $v0, 4($s0)
label_0x6c6110:
    v0 = 1;                                                     // 0x006c6110: addiu $v0, $zero, 1
label_0x6c6114:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c6114: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c6118: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c611c: ld $s0, 0($sp)
    return;                                                     // 0x006c6120: jr $ra
    sp = sp + 0x30;                                             // 0x006c6124: addiu $sp, $sp, 0x30
}