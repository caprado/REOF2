void func_005f0660() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005f0660: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005f0664: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005f0668: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 8);                                 // 0x005f066c: lbu $v0, 8($a0)
    s0 = a0;                                                    // 0x005f0670: move $s0, $a0
    *(uint8_t*)((a0) + 0xbfc) = v0;                             // 0x005f0674: sb $v0, 0xbfc($a0)
    v0 = *(uint8_t*)((a0) + 9);                                 // 0x005f0678: lbu $v0, 9($a0)
    *(uint8_t*)((a0) + 0xbfd) = v0;                             // 0x005f067c: sb $v0, 0xbfd($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x005f0680: sb $zero, 0xa($a0)
    func_006159e0();  // 6159e0                                 // 0x005f0684: jal 0x6159e0
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x005f0688: sb $zero, 0xb($a0)
    if (v0 != 0) goto label_0x5f06b0;                           // 0x005f068c: bnez $v0, 0x5f06b0
    v1 = 1;                                                     // 0x005f0690: addiu $v1, $zero, 1
    v0 = 1;                                                     // 0x005f0694: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x005f0698: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x005f069c: sb $v0, 8($s0)
    func_005f0dd0();  // 5f0dd0                                 // 0x005f06a0: jal 0x5f0dd0
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x005f06a4: sb $zero, 9($s0)
    goto label_0x5f06d0;                                        // 0x005f06a8: b 0x5f06d0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005f06ac: ld $ra, 0x10($sp)
label_0x5f06b0:
    v0 = 3;                                                     // 0x005f06b0: addiu $v0, $zero, 3
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x005f06b4: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x005f06b8: move $a0, $s0
    func_005f0dd0();  // 5f0dd0                                 // 0x005f06bc: jal 0x5f0dd0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x005f06c0: sb $v0, 9($s0)
    v1 = 1;                                                     // 0x005f06c4: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x005f06c8: sb $v1, 0xc54($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005f06cc: ld $ra, 0x10($sp)
label_0x5f06d0:
    s0 = *(vec128_t*)(sp);                                      // 0x005f06d0: lq $s0, 0($sp)
    return;                                                     // 0x005f06d4: jr $ra
    sp = sp + 0x20;                                             // 0x005f06d8: addiu $sp, $sp, 0x20
}