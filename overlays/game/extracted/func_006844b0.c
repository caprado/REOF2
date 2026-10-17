void func_006844b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006844b0: addiu $sp, $sp, -0x20
    v0 = 0x3f80 << 16;                                          // 0x006844b4: lui $v0, 0x3f80
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006844b8: sd $ra, 0x10($sp)
    v1 = 0xc;                                                   // 0x006844bc: addiu $v1, $zero, 0xc
    *(vec128_t*)(sp) = s0;                                      // 0x006844c0: sq $s0, 0($sp)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006844c4: mtc1 $v0, $f12
    s0 = a0;                                                    // 0x006844c8: move $s0, $a0
    func_0055eb00();  // 55eb00                                 // 0x006844cc: jal 0x55eb00
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x006844d0: sh $v1, 0x546($a0)
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x006844d4: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x006844d8: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006844dc: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006844e0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006844e4: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6844fc;                            // 0x006844e8: bgtz $v1, 0x6844fc
    a1 = 1;                                                     // 0x006844ec: addiu $a1, $zero, 1
    a0 = s0;                                                    // 0x006844f0: move $a0, $s0
    func_00685980();  // 685980                                 // 0x006844f4: jal 0x685980
    a2 = a1;                                                    // 0x006844f8: move $a2, $a1
label_0x6844fc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006844fc: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00684500: lq $s0, 0($sp)
    return;                                                     // 0x00684504: jr $ra
    sp = sp + 0x20;                                             // 0x00684508: addiu $sp, $sp, 0x20
}