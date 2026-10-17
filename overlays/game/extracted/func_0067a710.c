void func_0067a710() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0067a710: addiu $sp, $sp, -0x20
    v1 = 0x2c;                                                  // 0x0067a714: addiu $v1, $zero, 0x2c
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0067a718: sd $ra, 0x10($sp)
    v0 = 0xb0;                                                  // 0x0067a71c: addiu $v0, $zero, 0xb0
    *(vec128_t*)(sp) = s0;                                      // 0x0067a720: sq $s0, 0($sp)
    a1 = *(int32_t*)((a0) + 0x24);                              // 0x0067a724: lw $a1, 0x24($a0)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0067a728: sh $v1, 0x546($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x0067a72c: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x2000;                                           // 0x0067a730: ori $v1, $v1, 0x2000
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x0067a734: sw $v1, 0xcb0($a0)
    v1 = *(uint8_t*)((a1) + 0x54b);                             // 0x0067a738: lbu $v1, 0x54b($a1)
    if (v1 == v0) goto label_0x67a778;                          // 0x0067a73c: beq $v1, $v0, 0x67a778
    s0 = a0;                                                    // 0x0067a740: move $s0, $a0
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0067a744: lbu $v0, 0xa($s0)
    at = (v0 < 2) ? 1 : 0;                                      // 0x0067a748: slti $at, $v0, 2
    if (at != 0) goto label_0x67a778;                           // 0x0067a74c: bnez $at, 0x67a778
    at = (v0 < 5) ? 1 : 0;                                      // 0x0067a750: slti $at, $v0, 5
    if (at == 0) goto label_0x67a778;                           // 0x0067a754: beqz $at, 0x67a778
    a1 = 1;                                                     // 0x0067a758: addiu $a1, $zero, 1
    func_00685980();  // 685980                                 // 0x0067a75c: jal 0x685980
    a2 = 0x1c;                                                  // 0x0067a760: addiu $a2, $zero, 0x1c
    a0 = *(int32_t*)((s0) + 0xcb0);                             // 0x0067a764: lw $a0, 0xcb0($s0)
    v1 = -0x2001;                                               // 0x0067a768: addiu $v1, $zero, -0x2001
    v1 = a0 & v1;                                               // 0x0067a76c: and $v1, $a0, $v1
    goto label_0x67a798;                                        // 0x0067a770: b 0x67a798
    *(uint32_t*)((s0) + 0xcb0) = v1;                            // 0x0067a774: sw $v1, 0xcb0($s0)
label_0x67a778:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0067a778: lbu $v1, 0xa($s0)
    v0 = 0x72 << 16;                                            // 0x0067a77c: lui $v0, 0x72
    v0 = 0x00726af0;  // v0 + 0x6af0                            // 0x0067a780: addiu $v0, $v0, 0x6af0
    v1 = v1 << 2;                                               // 0x0067a784: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0067a788: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0067a78c: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x0067a790: jalr $v0
    a0 = s0;                                                    // 0x0067a794: move $a0, $s0
label_0x67a798:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067a798: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0067a79c: lq $s0, 0($sp)
    return;                                                     // 0x0067a7a0: jr $ra
    sp = sp + 0x20;                                             // 0x0067a7a4: addiu $sp, $sp, 0x20
}