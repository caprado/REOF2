void func_006fff98() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006fff98: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x006fff9c: sd $s0, 0x30($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006fffa0: sd $ra, 0x40($sp)
    func_006e0128();  // 6e0128                                 // 0x006fffa4: jal 0x6e0128
    a0 = 0x10;                                                  // 0x006fffa8: addiu $a0, $zero, 0x10
    s0 = v0;                                                    // 0x006fffac: move $s0, $v0
    if (s0 != 0) goto label_0x6fffdc;                           // 0x006fffb0: bnez $s0, 0x6fffdc
    v0 = 0xcd;                                                  // 0x006fffb4: addiu $v0, $zero, 0xcd
    a0 = 0xd;                                                   // 0x006fffb8: addiu $a0, $zero, 0xd
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006fffbc: sw $v0, 0x2c($sp)
    a1 = 0xda;                                                  // 0x006fffc0: addiu $a1, $zero, 0xda
    a2 = 0x21;                                                  // 0x006fffc4: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006fffc8: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006fffcc: jal 0x6d2f80
    t0 = 0;                                                     // 0x006fffd0: move $t0, $zero
label_0x6fffd4:
    goto label_0x700004;                                        // 0x006fffd4: b 0x700004
    v0 = 0;                                                     // 0x006fffd8: move $v0, $zero
label_0x6fffdc:
    func_006bf6f8();  // 6bf6f8                                 // 0x006fffdc: jal 0x6bf6f8
    a0 = 2;                                                     // 0x006fffe0: addiu $a0, $zero, 2
    if (v0 == 0) goto label_0x6fffd4;                           // 0x006fffe4: beqz $v0, 0x6fffd4
    *(uint32_t*)(s0) = v0;                                      // 0x006fffe8: sw $v0, 0($s0)
    func_006bf6f8();  // 6bf6f8                                 // 0x006fffec: jal 0x6bf6f8
    a0 = 0x17;                                                  // 0x006ffff0: addiu $a0, $zero, 0x17
    if (v0 == 0) goto label_0x6fffd4;                           // 0x006ffff4: beqz $v0, 0x6fffd4
    *(uint32_t*)((s0) + 4) = v0;                                // 0x006ffff8: sw $v0, 4($s0)
    *(uint32_t*)((s0) + 8) = 0;                                 // 0x006ffffc: sw $zero, 8($s0)
    v0 = s0;                                                    // 0x00700000: move $v0, $s0
label_0x700004:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00700004: ld $ra, 0x40($sp)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x00700008: ld $s0, 0x30($sp)
    return;                                                     // 0x0070000c: jr $ra
    sp = sp + 0x50;                                             // 0x00700010: addiu $sp, $sp, 0x50
}