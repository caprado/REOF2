void func_00551ff0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00551ff0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00551ff4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00551ff8: sq $s0, 0($sp)
    s0 = (int64_t)a0 << 0x38;                                   // 0x00551ffc: dsll32 $s0, $a0, 0x18
    s0 = (int64_t)s0 >> 0x38;                                   // 0x00552000: dsra32 $s0, $s0, 0x18
    at = (s0 < 0xc) ? 1 : 0;                                    // 0x00552004: slti $at, $s0, 0xc
    if (at != 0) goto label_0x552018;                           // 0x00552008: bnez $at, 0x552018
    v0 = 0;                                                     // 0x0055200c: move $v0, $zero
    goto label_0x552054;                                        // 0x00552010: b 0x552054
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00552014: ld $ra, 0x10($sp)
label_0x552018:
    func_001c1ec0();  // 1c1ec0                                 // 0x00552018: jal 0x1c1ec0
    a0 = s0;                                                    // 0x0055201c: move $a0, $s0
    a0 = s0;                                                    // 0x00552020: move $a0, $s0
    func_001c1ef0();  // 1c1ef0                                 // 0x00552024: jal 0x1c1ef0
    s0 = v0;                                                    // 0x00552028: move $s0, $v0
    a0 = 0x63 << 16;                                            // 0x0055202c: lui $a0, 0x63
    a1 = 0x5f << 16;                                            // 0x00552030: lui $a1, 0x5f
    a2 = s0;                                                    // 0x00552034: move $a2, $s0
    a3 = v0;                                                    // 0x00552038: move $a3, $v0
    a0 = 0x00636f70;  // a0 + 0x6f70                            // 0x0055203c: addiu $a0, $a0, 0x6f70
    func_0010a4d8();  // 10a4d8                                 // 0x00552040: jal 0x10a4d8
    a1 = 0x005f1390;  // a1 + 0x1390                            // 0x00552044: addiu $a1, $a1, 0x1390
    v0 = 0x63 << 16;                                            // 0x00552048: lui $v0, 0x63
    v0 = 0x00636f70;  // v0 + 0x6f70                            // 0x0055204c: addiu $v0, $v0, 0x6f70
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00552050: ld $ra, 0x10($sp)
label_0x552054:
    s0 = *(vec128_t*)(sp);                                      // 0x00552054: lq $s0, 0($sp)
    return;                                                     // 0x00552058: jr $ra
    sp = sp + 0x20;                                             // 0x0055205c: addiu $sp, $sp, 0x20
}