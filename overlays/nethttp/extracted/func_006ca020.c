void func_006ca020() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006ca020: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006ca024: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ca028: sd $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006ca02c: move $s2, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006ca030: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006ca034: sd $ra, 0x30($sp)
    func_006ca010();  // 6ca010                                 // 0x006ca038: jal 0x6ca010
    s1 = a1;                                                    // 0x006ca03c: move $s1, $a1
    func_006c2888();  // 6c2888                                 // 0x006ca040: jal 0x6c2888
    a0 = v0;                                                    // 0x006ca044: move $a0, $v0
    s0 = v0;                                                    // 0x006ca048: move $s0, $v0
    if (s0 != 0) goto label_0x6ca05c;                           // 0x006ca04c: bnez $s0, 0x6ca05c
    a2 = s1;                                                    // 0x006ca050: move $a2, $s1
    goto label_0x6ca070;                                        // 0x006ca054: b 0x6ca070
    v0 = 0;                                                     // 0x006ca058: move $v0, $zero
label_0x6ca05c:
    a3 = s2;                                                    // 0x006ca05c: move $a3, $s2
    a0 = s0;                                                    // 0x006ca060: move $a0, $s0
    func_006c2e50();  // 6c2e50                                 // 0x006ca064: jal 0x6c2e50
    a1 = 0x68;                                                  // 0x006ca068: addiu $a1, $zero, 0x68
    v0 = s0;                                                    // 0x006ca06c: move $v0, $s0
label_0x6ca070:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006ca070: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006ca074: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ca078: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ca07c: ld $s0, 0($sp)
    return;                                                     // 0x006ca080: jr $ra
    sp = sp + 0x40;                                             // 0x006ca084: addiu $sp, $sp, 0x40
}