void func_005759f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005759f0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005759f4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005759f8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005759fc: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00575a00: move $s1, $a0
    func_001b7090();  // 1b7090                                 // 0x00575a04: jal 0x1b7090
    s0 = a1;                                                    // 0x00575a08: move $s0, $a1
    func_001b7080();  // 1b7080                                 // 0x00575a0c: jal 0x1b7080
    a0 = 1;                                                     // 0x00575a10: addiu $a0, $zero, 1
    a0 = 0x14;                                                  // 0x00575a14: addiu $a0, $zero, 0x14
    func_001b70c0();  // 1b70c0                                 // 0x00575a18: jal 0x1b70c0
    a1 = a0;                                                    // 0x00575a1c: move $a1, $a0
    func_001b7110();  // 1b7110                                 // 0x00575a20: jal 0x1b7110
    a0 = 0;                                                     // 0x00575a24: move $a0, $zero
    v0 = 0x8080 << 16;                                          // 0x00575a28: lui $v0, 0x8080
    func_001b7120();  // 1b7120                                 // 0x00575a2c: jal 0x1b7120
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x00575a30: ori $a0, $v0, 0x8080
    goto label_0x575a94;                                        // 0x00575a34: b 0x575a94
    a0 = *(int32_t*)(s1);                                       // 0x00575a38: lw $a0, 0($s1)
label_0x575a3c:
    func_001b6150();  // 1b6150                                 // 0x00575a3c: jal 0x1b6150
    /* nop */                                                   // 0x00575a40: nop 
    v1 = v0 << 2;                                               // 0x00575a44: sll $v1, $v0, 2
    a0 = 0x280;                                                 // 0x00575a48: addiu $a0, $zero, 0x280
    v1 = v1 + v0;                                               // 0x00575a4c: addu $v1, $v1, $v0
    v1 = v1 << 1;                                               // 0x00575a50: sll $v1, $v1, 1
    v1 = a0 - v1;                                               // 0x00575a54: subu $v1, $a0, $v1
    if (v1 >= 0) goto label_0x575a68;                           // 0x00575a58: bgez $v1, 0x575a68
    a0 = v1 >> 1;                                               // 0x00575a5c: sra $a0, $v1, 1
    v1 = v1 + 1;                                                // 0x00575a60: addiu $v1, $v1, 1
    a0 = v1 >> 1;                                               // 0x00575a64: sra $a0, $v1, 1
label_0x575a68:
    if (v0 == 0) goto label_0x575a88;                           // 0x00575a68: beqz $v0, 0x575a88
    /* nop */                                                   // 0x00575a6c: nop 
    a2 = *(int32_t*)(s1);                                       // 0x00575a70: lw $a2, 0($s1)
    a0 = (int64_t)a0 << 0x30;                                   // 0x00575a74: dsll32 $a0, $a0, 0x10
    a1 = (int64_t)s0 << 0x30;                                   // 0x00575a78: dsll32 $a1, $s0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00575a7c: dsra32 $a0, $a0, 0x10
    func_005758e0();  // 5758e0                                 // 0x00575a80: jal 0x5758e0
    a1 = (int64_t)a1 >> 0x30;                                   // 0x00575a84: dsra32 $a1, $a1, 0x10
label_0x575a88:
    s0 = s0 + 0x14;                                             // 0x00575a88: addiu $s0, $s0, 0x14
    s1 = s1 + 4;                                                // 0x00575a8c: addiu $s1, $s1, 4
    a0 = *(int32_t*)(s1);                                       // 0x00575a90: lw $a0, 0($s1)
label_0x575a94:
    if (a0 != 0) goto label_0x575a3c;                           // 0x00575a94: bnez $a0, 0x575a3c
    /* nop */                                                   // 0x00575a98: nop 
    func_001b70a0();  // 1b70a0                                 // 0x00575a9c: jal 0x1b70a0
    /* nop */                                                   // 0x00575aa0: nop 
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00575aa4: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00575aa8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00575aac: lq $s0, 0($sp)
    return;                                                     // 0x00575ab0: jr $ra
    sp = sp + 0x30;                                             // 0x00575ab4: addiu $sp, $sp, 0x30
}