void func_005c37e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005c37e0: addiu $sp, $sp, -0x20
    at = 0x36 << 16;                                            // 0x005c37e4: lui $at, 0x36
    *(uint64_t*)(sp) = ra;                                      // 0x005c37e8: sd $ra, 0($sp)
    a3 = g_0036180f;  // Global at 0x0036180f                   // 0x005c37ec: lbu $a3, 0x180f($at)
    t0 = g_0024b0c8;  // Global at 0x0024b0c8 (gp-0x6028)       // 0x005c37f0: lw $t0, -0x6028($gp)
    at = 0x36 << 16;                                            // 0x005c37f4: lui $at, 0x36
    *(uint16_t*)((sp) + 0x10) = a3;                             // 0x005c37f8: sh $a3, 0x10($sp)
    a2 = g_00361810;  // Global at 0x00361810                   // 0x005c37fc: lbu $a2, 0x1810($at)
    at = 0x36 << 16;                                            // 0x005c3800: lui $at, 0x36
    *(uint16_t*)((sp) + 0x12) = a2;                             // 0x005c3804: sh $a2, 0x12($sp)
    a1 = g_00361811;  // Global at 0x00361811                   // 0x005c3808: lbu $a1, 0x1811($at)
    at = 0x36 << 16;                                            // 0x005c380c: lui $at, 0x36
    *(uint16_t*)((sp) + 0x14) = a1;                             // 0x005c3810: sh $a1, 0x14($sp)
    a0 = g_00361812;  // Global at 0x00361812                   // 0x005c3814: lbu $a0, 0x1812($at)
    at = 0x36 << 16;                                            // 0x005c3818: lui $at, 0x36
    *(uint16_t*)((sp) + 0x16) = a0;                             // 0x005c381c: sh $a0, 0x16($sp)
    v1 = g_00361814;  // Global at 0x00361814                   // 0x005c3820: lw $v1, 0x1814($at)
    *(uint16_t*)((sp) + 0x18) = v1;                             // 0x005c3824: sh $v1, 0x18($sp)
    at = 0x31 << 16;                                            // 0x005c3828: lui $at, 0x31
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x005c382c: lbu $v1, 0x37ac($at)
    a1 = *(uint16_t*)((t0) + 0x10);                             // 0x005c3830: lhu $a1, 0x10($t0)
    if (v1 == 0) goto label_0x5c384c;                           // 0x005c3834: beqz $v1, 0x5c384c
    a0 = *(uint16_t*)((t0) + 8);                                // 0x005c3838: lhu $a0, 8($t0)
    a0 = (unsigned)a0 >> 1;                                     // 0x005c383c: srl $a0, $a0, 1
    v1 = (unsigned)a1 >> 1;                                     // 0x005c3840: srl $v1, $a1, 1
    a0 = a0 & 0xffff;                                           // 0x005c3844: andi $a0, $a0, 0xffff
    a1 = v1 & 0xffff;                                           // 0x005c3848: andi $a1, $v1, 0xffff
label_0x5c384c:
    a0 = a0 & 0xffff;                                           // 0x005c384c: andi $a0, $a0, 0xffff
    v1 = (a0 < 0x20) ? 1 : 0;                                   // 0x005c3850: slti $v1, $a0, 0x20
    if (v1 != 0) goto label_0x5c3884;                           // 0x005c3854: bnez $v1, 0x5c3884
    v1 = a1 & 0xffff;                                           // 0x005c3858: andi $v1, $a1, 0xffff
    v1 = v1 - a0;                                               // 0x005c385c: subu $v1, $v1, $a0
    v1 = (v1 < 0x20) ? 1 : 0;                                   // 0x005c3860: slti $v1, $v1, 0x20
    if (v1 != 0) goto label_0x5c3884;                           // 0x005c3864: bnez $v1, 0x5c3884
    at = 0x31 << 16;                                            // 0x005c3868: lui $at, 0x31
    v1 = g_003136e0;  // Global at 0x003136e0                   // 0x005c386c: lw $v1, 0x36e0($at)
    v1 = v1 & 0x8000;                                           // 0x005c3870: andi $v1, $v1, 0x8000
    if (v1 == 0) goto label_0x5c3884;                           // 0x005c3874: beqz $v1, 0x5c3884
    a0 = sp + 0x10;                                             // 0x005c3878: addiu $a0, $sp, 0x10
    func_0065d060();  // 65d060                                 // 0x005c387c: jal 0x65d060
    /* nop */                                                   // 0x005c3880: nop 
label_0x5c3884:
    ra = *(int64_t*)(sp);                                       // 0x005c3884: ld $ra, 0($sp)
    return;                                                     // 0x005c3888: jr $ra
    sp = sp + 0x20;                                             // 0x005c388c: addiu $sp, $sp, 0x20
}