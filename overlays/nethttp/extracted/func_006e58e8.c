void func_006e58e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006e58e8: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006e58ec: sd $s1, 0x10($sp)
    s1 = a0;                                                    // 0x006e58f0: move $s1, $a0
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006e58f4: sd $ra, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006e58f8: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006e58fc: sd $s2, 0x20($sp)
    func_006df5a8();  // 6df5a8                                 // 0x006e5900: jal 0x6df5a8
    *(uint64_t*)(sp) = s0;                                      // 0x006e5904: sd $s0, 0($sp)
    a0 = v0;                                                    // 0x006e5908: move $a0, $v0
    func_006df518();  // 6df518                                 // 0x006e590c: jal 0x6df518
    a1 = 2;                                                     // 0x006e5910: addiu $a1, $zero, 2
    func_006d33e8();  // 6d33e8                                 // 0x006e5914: jal 0x6d33e8
    /* nop */                                                   // 0x006e5918: nop 
    func_00104ef8();  // 104ef8                                 // 0x006e591c: jal 0x104ef8
    /* nop */                                                   // 0x006e5920: nop 
    *(uint32_t*)(v0) = 0;                                       // 0x006e5924: sw $zero, 0($v0)
    v0 = *(int32_t*)((s1) + 0xc0);                              // 0x006e5928: lw $v0, 0xc0($s1)
    if (v0 != 0) goto label_0x6e593c;                           // 0x006e592c: bnez $v0, 0x6e593c
    s2 = v0;                                                    // 0x006e5930: move $s2, $v0
    v0 = *(int32_t*)((s1) + 0xdc);                              // 0x006e5934: lw $v0, 0xdc($s1)
    s2 = *(int32_t*)((v0) + 0x7c);                              // 0x006e5938: lw $s2, 0x7c($v0)
label_0x6e593c:
    func_006ed790();  // 6ed790                                 // 0x006e593c: jal 0x6ed790
    a0 = s1;                                                    // 0x006e5940: move $a0, $s1
    v0 = v0 & 0x3000;                                           // 0x006e5944: andi $v0, $v0, 0x3000
    if (v0 == 0) goto label_0x6e5964;                           // 0x006e5948: beqz $v0, 0x6e5964
    /* nop */                                                   // 0x006e594c: nop 
    func_006ed790();  // 6ed790                                 // 0x006e5950: jal 0x6ed790
    a0 = s1;                                                    // 0x006e5954: move $a0, $s1
    v0 = v0 & 0x4000;                                           // 0x006e5958: andi $v0, $v0, 0x4000
    if (v0 == 0) { v0 = *(int32_t*)((s1) + 0x1c); goto label_0x6e5970; }  // 0x006e595c: beqzl $v0, 0x6e5970
    /* (delay slot executed only when the branch above is taken) */  // 0x006e5960: lw $v0, 0x1c($s1)
label_0x6e5964:
    func_006ebaf8();  // 6ebaf8                                 // 0x006e5964: jal 0x6ebaf8
    a0 = s1;                                                    // 0x006e5968: move $a0, $s1
    v0 = *(int32_t*)((s1) + 0x1c);                              // 0x006e596c: lw $v0, 0x1c($s1)
label_0x6e5970:
    s0 = *(int32_t*)((s1) + 0x30);                              // 0x006e5970: lw $s0, 0x30($s1)
    v0 = v0 + 1;                                                // 0x006e5974: addiu $v0, $v0, 1
    goto label_0x6e5998;                                        // 0x006e5978: b 0x6e5998
    *(uint32_t*)((s1) + 0x1c) = v0;                             // 0x006e597c: sw $v0, 0x1c($s1)
label_0x6e5980:
    a1 = 0x75;                                                  // 0x006e5980: addiu $a1, $zero, 0x75
    goto label_0x6e5ad8;                                        // 0x006e5984: b 0x6e5ad8
    a2 = 0xdd;                                                  // 0x006e5988: addiu $a2, $zero, 0xdd
label_0x6e598c:
    goto label_0x6e5b34;                                        // 0x006e598c: b 0x6e5b34
    s0 = -1;                                                    // 0x006e5990: addiu $s0, $zero, -1
    /* nop */                                                   // 0x006e5994: nop 
label_0x6e5998:
    v0 = (s0 < 0x1212) ? 1 : 0;                                 // 0x006e5998: slti $v0, $s0, 0x1212
    if (v0 == 0) goto label_0x6e59c8;                           // 0x006e599c: beqz $v0, 0x6e59c8
    s3 = s0;                                                    // 0x006e59a0: move $s3, $s0
    v0 = (s0 < 0x1210) ? 1 : 0;                                 // 0x006e59a4: slti $v0, $s0, 0x1210
    if (v0 == 0) goto label_0x6e5aa8;                           // 0x006e59a8: beqz $v0, 0x6e5aa8
    v0 = 0x1000;                                                // 0x006e59ac: addiu $v0, $zero, 0x1000
    if (s0 == v0) goto label_0x6e5a10;                          // 0x006e59b0: beq $s0, $v0, 0x6e5a10
    v0 = 0x1003;                                                // 0x006e59b4: addiu $v0, $zero, 0x1003
    if (s0 == v0) goto label_0x6e5a10;                          // 0x006e59b8: beq $s0, $v0, 0x6e5a10
    a0 = 0x14;                                                  // 0x006e59bc: addiu $a0, $zero, 0x14
    goto label_0x6e5ad4;                                        // 0x006e59c0: b 0x6e5ad4
    a1 = 0x75;                                                  // 0x006e59c4: addiu $a1, $zero, 0x75
label_0x6e59c8:
    v0 = 0x4000;                                                // 0x006e59c8: addiu $v0, $zero, 0x4000
    if (s0 == v0) goto label_0x6e5a10;                          // 0x006e59cc: beq $s0, $v0, 0x6e5a10
    v0 = (s0 < 0x4001) ? 1 : 0;                                 // 0x006e59d0: slti $v0, $s0, 0x4001
    if (v0 == 0) goto label_0x6e5a04;                           // 0x006e59d4: beqz $v0, 0x6e5a04
    v0 = (s0 < 0x1222) ? 1 : 0;                                 // 0x006e59d8: slti $v0, $s0, 0x1222
    if (v0 == 0) goto label_0x6e5acc;                           // 0x006e59dc: beqz $v0, 0x6e5acc
    v0 = (s0 < 0x1220) ? 1 : 0;                                 // 0x006e59e0: slti $v0, $s0, 0x1220
    if (v0 != 0) goto label_0x6e5ad0;                           // 0x006e59e4: bnez $v0, 0x6e5ad0
    a0 = 0x14;                                                  // 0x006e59e8: addiu $a0, $zero, 0x14
    func_006e5e08();  // 6e5e08                                 // 0x006e59ec: jal 0x6e5e08
    a0 = s1;                                                    // 0x006e59f0: move $a0, $s1
    s0 = v0;                                                    // 0x006e59f4: move $s0, $v0
    v0 = (s0 < 0) ? 1 : 0;                                      // 0x006e59f8: slti $v0, $s0, 0
    goto label_0x6e5b34;                                        // 0x006e59fc: b 0x6e5b34
    if (v0 == 0) s2 = 0;                                        // 0x006e5a00: movz $s2, $zero, $v0
label_0x6e5a04:
    v0 = 0x5000;                                                // 0x006e5a04: addiu $v0, $zero, 0x5000
    if (s0 != v0) goto label_0x6e5ad0;                          // 0x006e5a08: bne $s0, $v0, 0x6e5ad0
    a0 = 0x14;                                                  // 0x006e5a0c: addiu $a0, $zero, 0x14
label_0x6e5a10:
    v0 = *(int32_t*)((s1) + 0xb0);                              // 0x006e5a10: lw $v0, 0xb0($s1)
    if (v0 != 0) goto label_0x6e5980;                           // 0x006e5a14: bnez $v0, 0x6e5980
    a0 = 0x14;                                                  // 0x006e5a18: addiu $a0, $zero, 0x14
    if (s2 == 0) goto label_0x6e5a34;                           // 0x006e5a1c: beqz $s2, 0x6e5a34
    *(uint32_t*)((s1) + 0x24) = 0;                              // 0x006e5a20: sw $zero, 0x24($s1)
    a0 = s1;                                                    // 0x006e5a24: move $a0, $s1
    a1 = 0x10;                                                  // 0x006e5a28: addiu $a1, $zero, 0x10
    /* call function at address in s2 */                        // 0x006e5a2c: jalr $s2
    a2 = 1;                                                     // 0x006e5a30: addiu $a2, $zero, 1
label_0x6e5a34:
    v0 = 0x1000;                                                // 0x006e5a34: addiu $v0, $zero, 0x1000
    v1 = *(int32_t*)((s1) + 0x3c);                              // 0x006e5a38: lw $v1, 0x3c($s1)
    if (v1 != 0) goto label_0x6e5a6c;                           // 0x006e5a3c: bnez $v1, 0x6e5a6c
    *(uint32_t*)((s1) + 4) = v0;                                // 0x006e5a40: sw $v0, 4($s1)
    func_006ca3e0();  // 6ca3e0                                 // 0x006e5a44: jal 0x6ca3e0
    /* nop */                                                   // 0x006e5a48: nop 
    s0 = v0;                                                    // 0x006e5a4c: move $s0, $v0
    if (s0 == 0) goto label_0x6e598c;                           // 0x006e5a50: beqz $s0, 0x6e598c
    a0 = s0;                                                    // 0x006e5a54: move $a0, $s0
    func_006ca490();  // 6ca490                                 // 0x006e5a58: jal 0x6ca490
    a1 = 0x800;                                                 // 0x006e5a5c: addiu $a1, $zero, 0x800
    if (v0 == 0) { s0 = -1; goto label_0x6e5b34; }              // 0x006e5a60: beqzl $v0, 0x6e5b34
    /* (delay slot executed only when the branch above is taken) */  // 0x006e5a64: addiu $s0, $zero, -1
    *(uint32_t*)((s1) + 0x3c) = s0;                             // 0x006e5a68: sw $s0, 0x3c($s1)
label_0x6e5a6c:
    func_006e9550();  // 6e9550                                 // 0x006e5a6c: jal 0x6e9550
    a0 = s1;                                                    // 0x006e5a70: move $a0, $s1
    if (v0 == 0) goto label_0x6e5b34;                           // 0x006e5a74: beqz $v0, 0x6e5b34
    s0 = -1;                                                    // 0x006e5a78: addiu $s0, $zero, -1
    func_006ea5a0();  // 6ea5a0                                 // 0x006e5a7c: jal 0x6ea5a0
    a0 = s1;                                                    // 0x006e5a80: move $a0, $s1
    if (v0 == 0) goto label_0x6e598c;                           // 0x006e5a84: beqz $v0, 0x6e598c
    v0 = 0x1210;                                                // 0x006e5a88: addiu $v0, $zero, 0x1210
    a0 = *(int32_t*)((s1) + 0xdc);                              // 0x006e5a8c: lw $a0, 0xdc($s1)
    *(uint32_t*)((s1) + 0x30) = v0;                             // 0x006e5a90: sw $v0, 0x30($s1)
    v1 = *(int32_t*)((a0) + 0x4c);                              // 0x006e5a94: lw $v1, 0x4c($a0)
    v1 = v1 + 1;                                                // 0x006e5a98: addiu $v1, $v1, 1
    *(uint32_t*)((a0) + 0x4c) = v1;                             // 0x006e5a9c: sw $v1, 0x4c($a0)
    goto label_0x6e5af0;                                        // 0x006e5aa0: b 0x6e5af0
    *(uint32_t*)((s1) + 0x40) = 0;                              // 0x006e5aa4: sw $zero, 0x40($s1)
label_0x6e5aa8:
    *(uint32_t*)((s1) + 0x2c) = 0;                              // 0x006e5aa8: sw $zero, 0x2c($s1)
    func_006e5b78();  // 6e5b78                                 // 0x006e5aac: jal 0x6e5b78
    a0 = s1;                                                    // 0x006e5ab0: move $a0, $s1
    s0 = v0;                                                    // 0x006e5ab4: move $s0, $v0
    if (s0 <= 0) goto label_0x6e5b34;                           // 0x006e5ab8: blez $s0, 0x6e5b34
    v0 = 0x1220;                                                // 0x006e5abc: addiu $v0, $zero, 0x1220
    *(uint32_t*)((s1) + 0x40) = 0;                              // 0x006e5ac0: sw $zero, 0x40($s1)
    goto label_0x6e5af0;                                        // 0x006e5ac4: b 0x6e5af0
    *(uint32_t*)((s1) + 0x30) = v0;                             // 0x006e5ac8: sw $v0, 0x30($s1)
label_0x6e5acc:
    a0 = 0x14;                                                  // 0x006e5acc: addiu $a0, $zero, 0x14
label_0x6e5ad0:
    a1 = 0x75;                                                  // 0x006e5ad0: addiu $a1, $zero, 0x75
label_0x6e5ad4:
    a2 = 0xff;                                                  // 0x006e5ad4: addiu $a2, $zero, 0xff
label_0x6e5ad8:
    a3 = 0;                                                     // 0x006e5ad8: move $a3, $zero
    t0 = 0;                                                     // 0x006e5adc: move $t0, $zero
    func_006d3230();  // 6d3230                                 // 0x006e5ae0: jal 0x6d3230
    s0 = -1;                                                    // 0x006e5ae4: addiu $s0, $zero, -1
    goto label_0x6e5b38;                                        // 0x006e5ae8: b 0x6e5b38
    v0 = *(int32_t*)((s1) + 0x1c);                              // 0x006e5aec: lw $v0, 0x1c($s1)
label_0x6e5af0:
    v0 = *(int32_t*)((s1) + 0xe0);                              // 0x006e5af0: lw $v0, 0xe0($s1)
    if (v0 == 0) goto label_0x6e5b0c;                           // 0x006e5af4: beqz $v0, 0x6e5b0c
    a1 = 0xb;                                                   // 0x006e5af8: addiu $a1, $zero, 0xb
    a0 = *(int32_t*)((s1) + 0x10);                              // 0x006e5afc: lw $a0, 0x10($s1)
    a2 = 0;                                                     // 0x006e5b00: move $a2, $zero
    func_006c2e70();  // 6c2e70                                 // 0x006e5b04: jal 0x6c2e70
    a3 = 0;                                                     // 0x006e5b08: move $a3, $zero
label_0x6e5b0c:
    if (s2 == 0) goto label_0x6e5998;                           // 0x006e5b0c: beqz $s2, 0x6e5998
    s0 = *(int32_t*)((s1) + 0x30);                              // 0x006e5b10: lw $s0, 0x30($s1)
    if (s0 == s3) goto label_0x6e5998;                          // 0x006e5b14: beq $s0, $s3, 0x6e5998
    a0 = s1;                                                    // 0x006e5b18: move $a0, $s1
    *(uint32_t*)((s1) + 0x30) = s3;                             // 0x006e5b1c: sw $s3, 0x30($s1)
    a1 = 0x1001;                                                // 0x006e5b20: addiu $a1, $zero, 0x1001
    /* call function at address in s2 */                        // 0x006e5b24: jalr $s2
    a2 = 1;                                                     // 0x006e5b28: addiu $a2, $zero, 1
    goto label_0x6e5998;                                        // 0x006e5b2c: b 0x6e5998
    *(uint32_t*)((s1) + 0x30) = s0;                             // 0x006e5b30: sw $s0, 0x30($s1)
label_0x6e5b34:
    v0 = *(int32_t*)((s1) + 0x1c);                              // 0x006e5b34: lw $v0, 0x1c($s1)
label_0x6e5b38:
    v0 = v0 + -1;                                               // 0x006e5b38: addiu $v0, $v0, -1
    if (s2 == 0) goto label_0x6e5b54;                           // 0x006e5b3c: beqz $s2, 0x6e5b54
    *(uint32_t*)((s1) + 0x1c) = v0;                             // 0x006e5b40: sw $v0, 0x1c($s1)
    a0 = s1;                                                    // 0x006e5b44: move $a0, $s1
    a1 = 0x1002;                                                // 0x006e5b48: addiu $a1, $zero, 0x1002
    /* call function at address in s2 */                        // 0x006e5b4c: jalr $s2
    a2 = s0;                                                    // 0x006e5b50: move $a2, $s0
label_0x6e5b54:
    v0 = s0;                                                    // 0x006e5b54: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006e5b58: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006e5b5c: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006e5b60: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006e5b64: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006e5b68: ld $s0, 0($sp)
    return;                                                     // 0x006e5b6c: jr $ra
    sp = sp + 0x50;                                             // 0x006e5b70: addiu $sp, $sp, 0x50
}