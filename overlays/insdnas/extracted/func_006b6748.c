void func_006b6748() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006b6748: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b674c: sd $s1, 8($sp)
    s1 = *(uint8_t*)(a2);                                       // 0x006b6750: lbu $s1, 0($a2)
    *(uint64_t*)(sp) = s0;                                      // 0x006b6754: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006b6758: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006b675c: sd $ra, 0x10($sp)
    func_006c8dc8();  // 6c8dc8                                 // 0x006b6760: jal 0x6c8dc8
    a0 = s1;                                                    // 0x006b6764: move $a0, $s1
    v1 = v0;                                                    // 0x006b6768: move $v1, $v0
    v0 = 0x10;                                                  // 0x006b676c: addiu $v0, $zero, 0x10
    if (v1 == 0) goto label_0x6b6780;                           // 0x006b6770: beqz $v1, 0x6b6780
    *(uint32_t*)(s0) = v1;                                      // 0x006b6774: sw $v1, 0($s0)
    *(uint32_t*)((s0) + 4) = s1;                                // 0x006b6778: sw $s1, 4($s0)
    v0 = 0;                                                     // 0x006b677c: move $v0, $zero
label_0x6b6780:
    s0 = *(int64_t*)(sp);                                       // 0x006b6780: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b6784: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006b6788: ld $ra, 0x10($sp)
    return;                                                     // 0x006b678c: jr $ra
    sp = sp + 0x20;                                             // 0x006b6790: addiu $sp, $sp, 0x20
}