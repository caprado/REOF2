void func_005e7820() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005e7820: addiu $sp, $sp, -0x20
    v1 = 4;                                                     // 0x005e7824: addiu $v1, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e7828: sd $ra, 0x10($sp)
    v0 = 1;                                                     // 0x005e782c: addiu $v0, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x005e7830: sq $s0, 0($sp)
    a2 = 0x800;                                                 // 0x005e7834: addiu $a2, $zero, 0x800
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x005e7838: sh $v1, 0x546($a0)
    s0 = a0;                                                    // 0x005e783c: move $s0, $a0
    *(uint8_t*)((a0) + 0xc9e) = v0;                             // 0x005e7840: sb $v0, 0xc9e($a0)
    v1 = *(int32_t*)((a0) + 0xac8);                             // 0x005e7844: lw $v1, 0xac8($a0)
    v0 = *(int16_t*)((a0) + 0x92);                              // 0x005e7848: lh $v0, 0x92($a0)
    v0 = v1 - v0;                                               // 0x005e784c: subu $v0, $v1, $v0
    a1 = (int64_t)v0 << 0x30;                                   // 0x005e7850: dsll32 $a1, $v0, 0x10
    func_00614d00();  // 614d00                                 // 0x005e7854: jal 0x614d00
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005e7858: dsra32 $a1, $a1, 0x10
    if (v0 == 0) goto label_0x5e7870;                           // 0x005e785c: beqz $v0, 0x5e7870
    /* nop */                                                   // 0x005e7860: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005e7864: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x005e7868: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005e786c: sb $v0, 0xa($s0)
label_0x5e7870:
    v0 = 0x40a0 << 16;                                          // 0x005e7870: lui $v0, 0x40a0
    a2 = 0x72 << 16;                                            // 0x005e7874: lui $a2, 0x72
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e7878: mtc1 $v0, $f12
    a0 = s0;                                                    // 0x005e787c: move $a0, $s0
    a1 = s0 + 0xabc;                                            // 0x005e7880: addiu $a1, $s0, 0xabc
    func_00615db0();  // 615db0                                 // 0x005e7884: jal 0x615db0
    a2 = 0x0071cd50;  // a2 + -0x32b0                           // 0x005e7888: addiu $a2, $a2, -0x32b0
    v0 = 0x3f80 << 16;                                          // 0x005e788c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e7890: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005e7894: jal 0x55eb00
    a0 = s0;                                                    // 0x005e7898: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e789c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005e78a0: lq $s0, 0($sp)
    return;                                                     // 0x005e78a4: jr $ra
    sp = sp + 0x20;                                             // 0x005e78a8: addiu $sp, $sp, 0x20
}