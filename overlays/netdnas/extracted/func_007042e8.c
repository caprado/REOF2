void func_007042e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x007042e8: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x007042ec: sd $s0, 0x10($sp)
    s0 = a1;                                                    // 0x007042f0: move $s0, $a1
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x007042f4: sd $s1, 0x18($sp)
    s1 = a2;                                                    // 0x007042f8: move $s1, $a2
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x007042fc: sd $s2, 0x20($sp)
    s2 = a0;                                                    // 0x00704300: move $s2, $a0
    a1 = sp;                                                    // 0x00704304: move $a1, $sp
    a2 = 8;                                                     // 0x00704308: addiu $a2, $zero, 8
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x0070430c: sd $ra, 0x28($sp)
    func_0070b838();  // 70b838                                 // 0x00704310: jal 0x70b838
    a0 = s0;                                                    // 0x00704314: move $a0, $s0
    if (v0 != 0) goto label_0x704350;                           // 0x00704318: bnez $v0, 0x704350
    a0 = s0;                                                    // 0x0070431c: move $a0, $s0
    a1 = *(int32_t*)(sp);                                       // 0x00704320: lw $a1, 0($sp)
    a2 = *(int32_t*)(s1);                                       // 0x00704324: lw $a2, 0($s1)
    func_0070b8b0();  // 70b8b0                                 // 0x00704328: jal 0x70b8b0
    a3 = *(int32_t*)((s1) + 4);                                 // 0x0070432c: lw $a3, 4($s1)
    a0 = s0;                                                    // 0x00704330: move $a0, $s0
    if (v0 != 0) goto label_0x704350;                           // 0x00704334: bnez $v0, 0x704350
    a1 = s2;                                                    // 0x00704338: move $a1, $s2
    v1 = *(int32_t*)((s1) + 4);                                 // 0x0070433c: lw $v1, 4($s1)
    v0 = *(int32_t*)(sp);                                       // 0x00704340: lw $v0, 0($sp)
    *(uint32_t*)((v0) + 4) = v1;                                // 0x00704344: sw $v1, 4($v0)
    func_0070b470();  // 70b470                                 // 0x00704348: jal 0x70b470
    a2 = *(int32_t*)(sp);                                       // 0x0070434c: lw $a2, 0($sp)
label_0x704350:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00704350: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x00704354: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00704358: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x0070435c: ld $ra, 0x28($sp)
    return;                                                     // 0x00704360: jr $ra
    sp = sp + 0x30;                                             // 0x00704364: addiu $sp, $sp, 0x30
}