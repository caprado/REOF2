void func_00588170() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00588170: addiu $sp, $sp, -0x20
    v1 = (int64_t)a2 << 0x30;                                   // 0x00588174: dsll32 $v1, $a2, 0x10
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00588178: sd $ra, 0x10($sp)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0058817c: dsra32 $v1, $v1, 0x10
    *(vec128_t*)(sp) = s0;                                      // 0x00588180: sq $s0, 0($sp)
    v0 = 0;                                                     // 0x00588184: move $v0, $zero
    if (v1 < 0) goto label_0x5881a4;                            // 0x00588188: bltz $v1, 0x5881a4
    s0 = a1;                                                    // 0x0058818c: move $s0, $a1
    func_00589570();  // 589570                                 // 0x00588190: jal 0x589570
    a1 = a2;                                                    // 0x00588194: move $a1, $a2
    func_00586120();  // 586120                                 // 0x00588198: jal 0x586120
    a0 = *(uint8_t*)((s0) + 2);                                 // 0x0058819c: lbu $a0, 2($s0)
    v0 = 2;                                                     // 0x005881a0: addiu $v0, $zero, 2
label_0x5881a4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005881a4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005881a8: lq $s0, 0($sp)
    return;                                                     // 0x005881ac: jr $ra
    sp = sp + 0x20;                                             // 0x005881b0: addiu $sp, $sp, 0x20
}