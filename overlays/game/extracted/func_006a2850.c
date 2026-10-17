void func_006a2850() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a1 << 1;                                               // 0x006a2850: sll $v0, $a1, 1
    sp = sp + -0x20;                                            // 0x006a2854: addiu $sp, $sp, -0x20
    v1 = v0 + a1;                                               // 0x006a2858: addu $v1, $v0, $a1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006a285c: sd $ra, 0x10($sp)
    v0 = 0x74 << 16;                                            // 0x006a2860: lui $v0, 0x74
    *(vec128_t*)(sp) = s0;                                      // 0x006a2864: sq $s0, 0($sp)
    v0 = 0x0073cb54;  // v0 + -0x34ac                           // 0x006a2868: addiu $v0, $v0, -0x34ac
    v1 = v1 << 1;                                               // 0x006a286c: sll $v1, $v1, 1
    v0 = v0 + v1;                                               // 0x006a2870: addu $v0, $v0, $v1
    a3 = *(uint16_t*)((a0) + 0x1f2);                            // 0x006a2874: lhu $a3, 0x1f2($a0)
    v0 = *(int16_t*)(v0);                                       // 0x006a2878: lh $v0, 0($v0)
    if (a3 == v0) goto label_0x6a28a8;                          // 0x006a287c: beq $a3, $v0, 0x6a28a8
    s0 = a0;                                                    // 0x006a2880: move $s0, $a0
    a1 = (int64_t)a1 << 0x30;                                   // 0x006a2884: dsll32 $a1, $a1, 0x10
    a2 = (int64_t)a2 << 0x38;                                   // 0x006a2888: dsll32 $a2, $a2, 0x18
    a1 = (int64_t)a1 >> 0x30;                                   // 0x006a288c: dsra32 $a1, $a1, 0x10
    func_00611190();  // 611190                                 // 0x006a2890: jal 0x611190
    a2 = (int64_t)a2 >> 0x38;                                   // 0x006a2894: dsra32 $a2, $a2, 0x18
    func_0055efb0();  // 55efb0                                 // 0x006a2898: jal 0x55efb0
    a0 = s0;                                                    // 0x006a289c: move $a0, $s0
    goto label_0x6a28bc;                                        // 0x006a28a0: b 0x6a28bc
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a28a4: ld $ra, 0x10($sp)
label_0x6a28a8:
    v0 = 0x3f80 << 16;                                          // 0x006a28a8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a28ac: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006a28b0: jal 0x55eb00
    /* nop */                                                   // 0x006a28b4: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a28b8: ld $ra, 0x10($sp)
label_0x6a28bc:
    s0 = *(vec128_t*)(sp);                                      // 0x006a28bc: lq $s0, 0($sp)
    return;                                                     // 0x006a28c0: jr $ra
    sp = sp + 0x20;                                             // 0x006a28c4: addiu $sp, $sp, 0x20
}