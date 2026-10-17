void func_00700650() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00700650: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x00700654: sd $s0, 0x30($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00700658: sd $ra, 0x40($sp)
    func_006e0128();  // 6e0128                                 // 0x0070065c: jal 0x6e0128
    a0 = 0x20;                                                  // 0x00700660: addiu $a0, $zero, 0x20
    s0 = v0;                                                    // 0x00700664: move $s0, $v0
    if (s0 != 0) goto label_0x700694;                           // 0x00700668: bnez $s0, 0x700694
    v0 = 0x56;                                                  // 0x0070066c: addiu $v0, $zero, 0x56
    a0 = 0xd;                                                   // 0x00700670: addiu $a0, $zero, 0xd
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x00700674: sw $v0, 0x2c($sp)
    a1 = 0xd0;                                                  // 0x00700678: addiu $a1, $zero, 0xd0
    a2 = 0x21;                                                  // 0x0070067c: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x00700680: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x00700684: jal 0x6d2f80
    t0 = 0;                                                     // 0x00700688: move $t0, $zero
    goto label_0x7006d0;                                        // 0x0070068c: b 0x7006d0
    v0 = 0;                                                     // 0x00700690: move $v0, $zero
label_0x700694:
    func_006d7890();  // 6d7890                                 // 0x00700694: jal 0x6d7890
    a0 = 0;                                                     // 0x00700698: move $a0, $zero
    *(uint32_t*)(s0) = v0;                                      // 0x0070069c: sw $v0, 0($s0)
    func_006bf6f8();  // 6bf6f8                                 // 0x007006a0: jal 0x6bf6f8
    a0 = 4;                                                     // 0x007006a4: addiu $a0, $zero, 4
    if (v0 != 0) goto label_0x7006b8;                           // 0x007006a8: bnez $v0, 0x7006b8
    *(uint32_t*)((s0) + 8) = v0;                                // 0x007006ac: sw $v0, 8($s0)
    goto label_0x7006d0;                                        // 0x007006b0: b 0x7006d0
    v0 = 0;                                                     // 0x007006b4: move $v0, $zero
label_0x7006b8:
    *(uint16_t*)((s0) + 4) = 0;                                 // 0x007006b8: sh $zero, 4($s0)
    v0 = s0;                                                    // 0x007006bc: move $v0, $s0
    *(uint16_t*)((s0) + 6) = 0;                                 // 0x007006c0: sh $zero, 6($s0)
    *(uint64_t*)((s0) + 0x10) = 0;                              // 0x007006c4: sd $zero, 0x10($s0)
    *(uint32_t*)((s0) + 0x18) = 0;                              // 0x007006c8: sw $zero, 0x18($s0)
    *(uint32_t*)((s0) + 0x1c) = 0;                              // 0x007006cc: sw $zero, 0x1c($s0)
label_0x7006d0:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x007006d0: ld $ra, 0x40($sp)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x007006d4: ld $s0, 0x30($sp)
    return;                                                     // 0x007006d8: jr $ra
    sp = sp + 0x50;                                             // 0x007006dc: addiu $sp, $sp, 0x50
}