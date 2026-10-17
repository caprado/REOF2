void func_0066f6e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0066f6e0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0066f6e4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0066f6e8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0066f6ec: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0066f6f0: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0066f6f4: sq $s0, 0($sp)
    s0 = *(uint8_t*)(a0);                                       // 0x0066f6f8: lbu $s0, 0($a0)
    func_005459d0();  // 5459d0                                 // 0x0066f6fc: jal 0x5459d0
    a0 = s0;                                                    // 0x0066f700: move $a0, $s0
    if (v0 != 0) goto label_0x66f714;                           // 0x0066f704: bnez $v0, 0x66f714
    s1 = v0;                                                    // 0x0066f708: move $s1, $v0
    goto label_0x66f75c;                                        // 0x0066f70c: b 0x66f75c
    v0 = 0;                                                     // 0x0066f710: move $v0, $zero
label_0x66f714:
    func_00545710();  // 545710                                 // 0x0066f714: jal 0x545710
    a0 = 1;                                                     // 0x0066f718: addiu $a0, $zero, 1
    if (v0 != 0) goto label_0x66f72c;                           // 0x0066f71c: bnez $v0, 0x66f72c
    a0 = 1;                                                     // 0x0066f720: addiu $a0, $zero, 1
    goto label_0x66f75c;                                        // 0x0066f724: b 0x66f75c
    v0 = 0;                                                     // 0x0066f728: move $v0, $zero
label_0x66f72c:
    v1 = 5;                                                     // 0x0066f72c: addiu $v1, $zero, 5
    *(uint8_t*)(v0) = a0;                                       // 0x0066f730: sb $a0, 0($v0)
    *(uint8_t*)((v0) + 2) = v1;                                 // 0x0066f734: sb $v1, 2($v0)
    *(uint32_t*)((v0) + 0x18) = 0;                              // 0x0066f738: sw $zero, 0x18($v0)
    *(uint8_t*)((v0) + 3) = s0;                                 // 0x0066f73c: sb $s0, 3($v0)
    *(uint32_t*)((v0) + 0x28) = 0;                              // 0x0066f740: sw $zero, 0x28($v0)
    v1 = *(int32_t*)((s2) + 4);                                 // 0x0066f744: lw $v1, 4($s2)
    *(uint8_t*)((v0) + 4) = v1;                                 // 0x0066f748: sb $v1, 4($v0)
    v1 = *(int32_t*)((s2) + 8);                                 // 0x0066f74c: lw $v1, 8($s2)
    *(uint8_t*)((v0) + 5) = v1;                                 // 0x0066f750: sb $v1, 5($v0)
    *(uint32_t*)((v0) + 0x14) = s1;                             // 0x0066f754: sw $s1, 0x14($v0)
    v0 = 0;                                                     // 0x0066f758: move $v0, $zero
label_0x66f75c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0066f75c: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0066f760: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0066f764: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0066f768: lq $s0, 0($sp)
    return;                                                     // 0x0066f76c: jr $ra
    sp = sp + 0x40;                                             // 0x0066f770: addiu $sp, $sp, 0x40
}