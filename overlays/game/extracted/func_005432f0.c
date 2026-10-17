void func_005432f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005432f0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005432f4: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005432f8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005432fc: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x00543300: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00543304: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x00543308: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x0054330c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x00543310: lbu $v1, 2($a0)
    if (v1 != 0) goto label_0x54334c;                           // 0x00543314: bnez $v1, 0x54334c
    s1 = a2;                                                    // 0x00543318: move $s1, $a2
    a1 = 0x69 << 16;                                            // 0x0054331c: lui $a1, 0x69
    a0 = 0;                                                     // 0x00543320: move $a0, $zero
    func_00545910();  // 545910                                 // 0x00543324: jal 0x545910
    a1 = 0x00692020;  // a1 + 0x2020                            // 0x00543328: addiu $a1, $a1, 0x2020
    if (v0 == 0) goto label_0x54334c;                           // 0x0054332c: beqz $v0, 0x54334c
    s0 = v0;                                                    // 0x00543330: move $s0, $v0
    a0 = s2;                                                    // 0x00543334: move $a0, $s2
    func_005a8e50();  // 5a8e50                                 // 0x00543338: jal 0x5a8e50
    a1 = s0 + 0x30;                                             // 0x0054333c: addiu $a1, $s0, 0x30
    *(uint8_t*)((s0) + 6) = s2;                                 // 0x00543340: sb $s2, 6($s0)
    *(uint8_t*)((s0) + 4) = s1;                                 // 0x00543344: sb $s1, 4($s0)
    *(uint32_t*)((s0) + 0x28) = s3;                             // 0x00543348: sw $s3, 0x28($s0)
label_0x54334c:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0054334c: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00543350: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00543354: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00543358: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054335c: lq $s0, 0($sp)
    return;                                                     // 0x00543360: jr $ra
    sp = sp + 0x50;                                             // 0x00543364: addiu $sp, $sp, 0x50
}