void func_00163e38() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00163e38: addiu $sp, $sp, -0x20
    a1 = 1;                                                     // 0x00163e3c: addiu $a1, $zero, 1
    *(uint64_t*)(sp) = s0;                                      // 0x00163e40: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00163e44: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00163e48: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00163e4c: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x00163e50: sd $ra, 0x18($sp)
    func_00163f78();  // 163f78                                 // 0x00163e54: jal 0x163f78
    s2 = *(int32_t*)((s0) + 0x40);                              // 0x00163e58: lw $s2, 0x40($s0)
    s1 = *(int32_t*)((s0) + 4);                                 // 0x00163e5c: lw $s1, 4($s0)
    v0 = 1;                                                     // 0x00163e60: addiu $v0, $zero, 1
    a1 = 1;                                                     // 0x00163e64: addiu $a1, $zero, 1
    if (s1 == v0) goto label_0x163e80;                          // 0x00163e68: beq $s1, $v0, 0x163e80
    a0 = s0;                                                    // 0x00163e6c: move $a0, $s0
    func_00163f78();  // 163f78                                 // 0x00163e70: jal 0x163f78
    a1 = 0;                                                     // 0x00163e74: move $a1, $zero
    goto label_0x163edc;                                        // 0x00163e78: b 0x163edc
    v0 = 0;                                                     // 0x00163e7c: move $v0, $zero
label_0x163e80:
    v0 = 0x21 << 16;                                            // 0x00163e80: lui $v0, 0x21
    func_00163f88();  // 163f88                                 // 0x00163e84: jal 0x163f88
    g_00215560 = s0;  // Global at 0x00215560                   // 0x00163e88: sw $s0, 0x5560($v0)
    func_001721f0();  // 1721f0                                 // 0x00163e8c: jal 0x1721f0
    a0 = s2;                                                    // 0x00163e90: move $a0, $s2
    a0 = s0;                                                    // 0x00163e94: move $a0, $s0
    func_00163f88();  // 163f88                                 // 0x00163e98: jal 0x163f88
    a1 = 0;                                                     // 0x00163e9c: move $a1, $zero
    v0 = *(int32_t*)((s0) + 8);                                 // 0x00163ea0: lw $v0, 8($s0)
    if (v0 != 0) goto label_0x163eb8;                           // 0x00163ea4: bnez $v0, 0x163eb8
    a0 = s0;                                                    // 0x00163ea8: move $a0, $s0
    goto label_0x163ec4;                                        // 0x00163eac: b 0x163ec4
    *(uint32_t*)((s0) + 0x68) = 0;                              // 0x00163eb0: sw $zero, 0x68($s0)
    /* nop */                                                   // 0x00163eb4: nop 
label_0x163eb8:
    func_00163938();  // 163938                                 // 0x00163eb8: jal 0x163938
    *(uint32_t*)((s0) + 0x68) = s1;                             // 0x00163ebc: sw $s1, 0x68($s0)
    a0 = s0;                                                    // 0x00163ec0: move $a0, $s0
label_0x163ec4:
    func_00163f78();  // 163f78                                 // 0x00163ec4: jal 0x163f78
    a1 = 0;                                                     // 0x00163ec8: move $a1, $zero
    func_00172160();  // 172160                                 // 0x00163ecc: jal 0x172160
    a0 = s2;                                                    // 0x00163ed0: move $a0, $s2
    v0 = v0 ^ 1;                                                // 0x00163ed4: xori $v0, $v0, 1
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x00163ed8: sltu $v0, $zero, $v0
label_0x163edc:
    s0 = *(int64_t*)(sp);                                       // 0x00163edc: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00163ee0: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00163ee4: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00163ee8: ld $ra, 0x18($sp)
    return;                                                     // 0x00163eec: jr $ra
    sp = sp + 0x20;                                             // 0x00163ef0: addiu $sp, $sp, 0x20
}