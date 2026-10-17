void func_00678430() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00678430: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00678434: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00678438: sq $s0, 0($sp)
    v0 = *(int16_t*)((a0) + 0xc);                               // 0x0067843c: lh $v0, 0xc($a0)
    v0 = v0 + -1;                                               // 0x00678440: addiu $v0, $v0, -1
    *(uint16_t*)((a0) + 0xc) = v0;                              // 0x00678444: sh $v0, 0xc($a0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x00678448: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0067844c: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x67845c;                            // 0x00678450: bgtz $v0, 0x67845c
    s0 = a0;                                                    // 0x00678454: move $s0, $a0
    *(uint16_t*)((s0) + 0xc) = 0;                               // 0x00678458: sh $zero, 0xc($s0)
label_0x67845c:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x0067845c: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x00678460: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x00678464: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x00678468: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0067846c: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x678488;                            // 0x00678470: bgtz $v0, 0x678488
    v0 = 0x3f80 << 16;                                          // 0x00678474: lui $v0, 0x3f80
    func_00685230();  // 685230                                 // 0x00678478: jal 0x685230
    a0 = s0;                                                    // 0x0067847c: move $a0, $s0
    goto label_0x6784c0;                                        // 0x00678480: b 0x6784c0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00678484: ld $ra, 0x10($sp)
label_0x678488:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00678488: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0067848c: jal 0x55eb00
    a0 = s0;                                                    // 0x00678490: move $a0, $s0
    a0 = (int64_t)v0 << 0x38;                                   // 0x00678494: dsll32 $a0, $v0, 0x18
    v1 = 2;                                                     // 0x00678498: addiu $v1, $zero, 2
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0067849c: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x6784bc;                          // 0x006784a0: bne $a0, $v1, 0x6784bc
    /* nop */                                                   // 0x006784a4: nop 
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x006784a8: lh $v1, 0xc($s0)
    if (v1 > 0) goto label_0x6784bc;                            // 0x006784ac: bgtz $v1, 0x6784bc
    a0 = s0;                                                    // 0x006784b0: move $a0, $s0
    func_00687ad0();  // 687ad0                                 // 0x006784b4: jal 0x687ad0
    /* nop */                                                   // 0x006784b8: nop 
label_0x6784bc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006784bc: ld $ra, 0x10($sp)
label_0x6784c0:
    s0 = *(vec128_t*)(sp);                                      // 0x006784c0: lq $s0, 0($sp)
    return;                                                     // 0x006784c4: jr $ra
    sp = sp + 0x20;                                             // 0x006784c8: addiu $sp, $sp, 0x20
}