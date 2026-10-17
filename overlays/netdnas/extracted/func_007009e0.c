void func_007009e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x007009e0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x007009e4: sd $s0, 0x30($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x007009e8: sd $ra, 0x40($sp)
    func_006e0128();  // 6e0128                                 // 0x007009ec: jal 0x6e0128
    a0 = 0xc;                                                   // 0x007009f0: addiu $a0, $zero, 0xc
    s0 = v0;                                                    // 0x007009f4: move $s0, $v0
    if (s0 != 0) goto label_0x700a24;                           // 0x007009f8: bnez $s0, 0x700a24
    v0 = 0x42;                                                  // 0x007009fc: addiu $v0, $zero, 0x42
    a0 = 0xd;                                                   // 0x00700a00: addiu $a0, $zero, 0xd
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x00700a04: sw $v0, 0x2c($sp)
    a1 = 0xd7;                                                  // 0x00700a08: addiu $a1, $zero, 0xd7
    a2 = 0x21;                                                  // 0x00700a0c: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x00700a10: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x00700a14: jal 0x6d2f80
    t0 = 0;                                                     // 0x00700a18: move $t0, $zero
label_0x700a1c:
    goto label_0x700a4c;                                        // 0x00700a1c: b 0x700a4c
    v0 = 0;                                                     // 0x00700a20: move $v0, $zero
label_0x700a24:
    func_006fe808();  // 6fe808                                 // 0x00700a24: jal 0x6fe808
    /* nop */                                                   // 0x00700a28: nop 
    if (v0 == 0) goto label_0x700a1c;                           // 0x00700a2c: beqz $v0, 0x700a1c
    *(uint32_t*)(s0) = v0;                                      // 0x00700a30: sw $v0, 0($s0)
    func_006bf6f8();  // 6bf6f8                                 // 0x00700a34: jal 0x6bf6f8
    a0 = 3;                                                     // 0x00700a38: addiu $a0, $zero, 3
    if (v0 == 0) goto label_0x700a1c;                           // 0x00700a3c: beqz $v0, 0x700a1c
    *(uint32_t*)((s0) + 4) = v0;                                // 0x00700a40: sw $v0, 4($s0)
    *(uint32_t*)((s0) + 8) = 0;                                 // 0x00700a44: sw $zero, 8($s0)
    v0 = s0;                                                    // 0x00700a48: move $v0, $s0
label_0x700a4c:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00700a4c: ld $ra, 0x40($sp)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x00700a50: ld $s0, 0x30($sp)
    return;                                                     // 0x00700a54: jr $ra
    sp = sp + 0x50;                                             // 0x00700a58: addiu $sp, $sp, 0x50
}