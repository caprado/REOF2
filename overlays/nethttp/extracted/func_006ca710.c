void func_006ca710() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006ca710: addiu $sp, $sp, -0x30
    v0 = 2;                                                     // 0x006ca714: addiu $v0, $zero, 2
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ca718: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006ca71c: sd $ra, 0x20($sp)
    s1 = 0;                                                     // 0x006ca720: move $s1, $zero
    *(uint64_t*)(sp) = s0;                                      // 0x006ca724: sd $s0, 0($sp)
    if (a1 != v0) goto label_0x6ca7b8;                          // 0x006ca728: bne $a1, $v0, 0x6ca7b8
    s0 = *(int32_t*)((a0) + 0xc);                               // 0x006ca72c: lw $s0, 0xc($a0)
    v0 = 3;                                                     // 0x006ca730: addiu $v0, $zero, 3
    if (a3 != v0) goto label_0x6ca7a4;                          // 0x006ca734: bne $a3, $v0, 0x6ca7a4
    a1 = a2;                                                    // 0x006ca738: move $a1, $a2
    func_006fc750();  // 6fc750                                 // 0x006ca73c: jal 0x6fc750
    /* nop */                                                   // 0x006ca740: nop 
    a1 = v0;                                                    // 0x006ca744: move $a1, $v0
    a0 = s0;                                                    // 0x006ca748: move $a0, $s0
    func_006ca8f8();  // 6ca8f8                                 // 0x006ca74c: jal 0x6ca8f8
    a2 = 1;                                                     // 0x006ca750: addiu $a2, $zero, 1
    s1 = v0;                                                    // 0x006ca754: move $s1, $v0
    if (s1 != 0) goto label_0x6ca77c;                           // 0x006ca758: bnez $s1, 0x6ca77c
    a0 = 0xb;                                                   // 0x006ca75c: addiu $a0, $zero, 0xb
    a1 = 0xd7;                                                  // 0x006ca760: addiu $a1, $zero, 0xd7
    a2 = 0x9c;                                                  // 0x006ca764: addiu $a2, $zero, 0x9c
    a3 = 0;                                                     // 0x006ca768: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006ca76c: jal 0x6d3230
    t0 = 0;                                                     // 0x006ca770: move $t0, $zero
    goto label_0x6ca7bc;                                        // 0x006ca774: b 0x6ca7bc
    v0 = s1;                                                    // 0x006ca778: move $v0, $s1
label_0x6ca77c:
    func_006fc770();  // 6fc770                                 // 0x006ca77c: jal 0x6fc770
    /* nop */                                                   // 0x006ca780: nop 
    func_00106888();  // 106888                                 // 0x006ca784: jal 0x106888
    a0 = v0;                                                    // 0x006ca788: move $a0, $v0
    a0 = s0;                                                    // 0x006ca78c: move $a0, $s0
    a1 = v0;                                                    // 0x006ca790: move $a1, $v0
    func_006ca8f8();  // 6ca8f8                                 // 0x006ca794: jal 0x6ca8f8
    a2 = 1;                                                     // 0x006ca798: addiu $a2, $zero, 1
    goto label_0x6ca7b8;                                        // 0x006ca79c: b 0x6ca7b8
    s1 = v0;                                                    // 0x006ca7a0: move $s1, $v0
label_0x6ca7a4:
    a2 = (int64_t)a3 << 0x20;                                   // 0x006ca7a4: dsll32 $a2, $a3, 0
    a2 = (int64_t)a2 >> 0x20;                                   // 0x006ca7a8: dsra32 $a2, $a2, 0
    func_006ca8f8();  // 6ca8f8                                 // 0x006ca7ac: jal 0x6ca8f8
    a0 = s0;                                                    // 0x006ca7b0: move $a0, $s0
    s1 = v0;                                                    // 0x006ca7b4: move $s1, $v0
label_0x6ca7b8:
    v0 = s1;                                                    // 0x006ca7b8: move $v0, $s1
label_0x6ca7bc:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006ca7bc: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ca7c0: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ca7c4: ld $s0, 0($sp)
    return;                                                     // 0x006ca7c8: jr $ra
    sp = sp + 0x30;                                             // 0x006ca7cc: addiu $sp, $sp, 0x30
}