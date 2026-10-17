void func_0017a0a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0017a0a8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0017a0ac: sd $s0, 0($sp)
    s0 = a1 & 0xff;                                             // 0x0017a0b0: andi $s0, $a1, 0xff
    a1 = s0;                                                    // 0x0017a0b4: move $a1, $s0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0017a0b8: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0017a0bc: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x0017a0c0: sd $ra, 0x18($sp)
    func_00179a18();  // 179a18                                 // 0x0017a0c4: jal 0x179a18
    s2 = a2;                                                    // 0x0017a0c8: move $s2, $a2
    s1 = v0;                                                    // 0x0017a0cc: move $s1, $v0
    a0 = s0;                                                    // 0x0017a0d0: move $a0, $s0
    if (s1 == 0) goto label_0x17a108;                           // 0x0017a0d4: beqz $s1, 0x17a108
    a1 = s1;                                                    // 0x0017a0d8: move $a1, $s1
    func_0017a258();  // 17a258                                 // 0x0017a0dc: jal 0x17a258
    /* nop */                                                   // 0x0017a0e0: nop 
    if (v0 == 0) goto label_0x17a10c;                           // 0x0017a0e4: beqz $v0, 0x17a10c
    s0 = *(int64_t*)(sp);                                       // 0x0017a0e8: ld $s0, 0($sp)
    v0 = *(uint8_t*)((s1) + 0x26);                              // 0x0017a0ec: lbu $v0, 0x26($s1)
    v1 = (v0 < 0x40) ? 1 : 0;                                   // 0x0017a0f0: slti $v1, $v0, 0x40
    if (v1 != 0) goto label_0x17a104;                           // 0x0017a0f4: bnez $v1, 0x17a104
    *(uint32_t*)(s2) = v0;                                      // 0x0017a0f8: sw $v0, 0($s2)
    v0 = -1;                                                    // 0x0017a0fc: addiu $v0, $zero, -1
    *(uint32_t*)(s2) = v0;                                      // 0x0017a100: sw $v0, 0($s2)
label_0x17a104:
    v0 = 1;                                                     // 0x0017a104: addiu $v0, $zero, 1
label_0x17a108:
    s0 = *(int64_t*)(sp);                                       // 0x0017a108: ld $s0, 0($sp)
label_0x17a10c:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017a10c: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017a110: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0017a114: ld $ra, 0x18($sp)
    return;                                                     // 0x0017a118: jr $ra
    sp = sp + 0x20;                                             // 0x0017a11c: addiu $sp, $sp, 0x20
}