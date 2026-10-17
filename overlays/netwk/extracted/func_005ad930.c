void func_005ad930() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005ad930: addiu $sp, $sp, -0x20
    v1 = 3;                                                     // 0x005ad934: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005ad938: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005ad93c: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005ad940: move $s0, $a0
    a0 = *(int8_t*)((a0) + 0x10);                               // 0x005ad944: lb $a0, 0x10($a0)
    if (a0 == v1) goto label_0x5ad9e4;                          // 0x005ad948: beq $a0, $v1, 0x5ad9e4
    v1 = 2;                                                     // 0x005ad94c: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5ad9bc;                          // 0x005ad950: beq $a0, $v1, 0x5ad9bc
    /* nop */                                                   // 0x005ad954: nop 
    v1 = 1;                                                     // 0x005ad958: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5ad994;                          // 0x005ad95c: beq $a0, $v1, 0x5ad994
    /* nop */                                                   // 0x005ad960: nop 
    if (a0 == 0) goto label_0x5ad974;                           // 0x005ad964: beqz $a0, 0x5ad974
    v1 = a0 + 1;                                                // 0x005ad968: addiu $v1, $a0, 1
    goto label_0x5ad9f0;                                        // 0x005ad96c: b 0x5ad9f0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ad970: ld $ra, 0x10($sp)
label_0x5ad974:
    v0 = 0x4c;                                                  // 0x005ad974: addiu $v0, $zero, 0x4c
    *(uint8_t*)((s0) + 0x10) = v1;                              // 0x005ad978: sb $v1, 0x10($s0)
    a0 = 0x14;                                                  // 0x005ad97c: addiu $a0, $zero, 0x14
    *(uint16_t*)((s0) + 0x16) = v0;                             // 0x005ad980: sh $v0, 0x16($s0)
    func_005504f0();  // 5504f0                                 // 0x005ad984: jal 0x5504f0
    a1 = s0 + 0x5e4;                                            // 0x005ad988: addiu $a1, $s0, 0x5e4
    goto label_0x5ad9ec;                                        // 0x005ad98c: b 0x5ad9ec
    /* nop */                                                   // 0x005ad990: nop 
label_0x5ad994:
    v1 = *(int16_t*)((s0) + 0x16);                              // 0x005ad994: lh $v1, 0x16($s0)
    v1 = v1 + -1;                                               // 0x005ad998: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x16) = v1;                             // 0x005ad99c: sh $v1, 0x16($s0)
    v1 = *(int16_t*)((s0) + 0x16);                              // 0x005ad9a0: lh $v1, 0x16($s0)
    if (v1 >= 0) goto label_0x5ad9ec;                           // 0x005ad9a4: bgez $v1, 0x5ad9ec
    /* nop */                                                   // 0x005ad9a8: nop 
    v1 = *(int8_t*)((s0) + 0x10);                               // 0x005ad9ac: lb $v1, 0x10($s0)
    v1 = v1 + 1;                                                // 0x005ad9b0: addiu $v1, $v1, 1
    goto label_0x5ad9ec;                                        // 0x005ad9b4: b 0x5ad9ec
    *(uint8_t*)((s0) + 0x10) = v1;                              // 0x005ad9b8: sb $v1, 0x10($s0)
label_0x5ad9bc:
    v0 = a0 + 1;                                                // 0x005ad9bc: addiu $v0, $a0, 1
    func_0054de20();  // 54de20                                 // 0x005ad9c0: jal 0x54de20
    *(uint8_t*)((s0) + 0x10) = v0;                              // 0x005ad9c4: sb $v0, 0x10($s0)
    v0 = 0x19;                                                  // 0x005ad9c8: addiu $v0, $zero, 0x19
    a0 = 0x5b << 16;                                            // 0x005ad9cc: lui $a0, 0x5b
    a0 = 0x005af350;  // a0 + -0xcb0                            // 0x005ad9d0: addiu $a0, $a0, -0xcb0
    func_0055acd0();  // 55acd0                                 // 0x005ad9d4: jal 0x55acd0
    *(uint8_t*)((s0) + 0x42b) = v0;                             // 0x005ad9d8: sb $v0, 0x42b($s0)
    goto label_0x5ad9ec;                                        // 0x005ad9dc: b 0x5ad9ec
    /* nop */                                                   // 0x005ad9e0: nop 
label_0x5ad9e4:
    func_0054de40();  // 54de40                                 // 0x005ad9e4: jal 0x54de40
    /* nop */                                                   // 0x005ad9e8: nop 
label_0x5ad9ec:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ad9ec: ld $ra, 0x10($sp)
label_0x5ad9f0:
    s0 = *(vec128_t*)(sp);                                      // 0x005ad9f0: lq $s0, 0($sp)
    return;                                                     // 0x005ad9f4: jr $ra
    sp = sp + 0x20;                                             // 0x005ad9f8: addiu $sp, $sp, 0x20
}