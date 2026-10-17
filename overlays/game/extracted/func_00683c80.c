void func_00683c80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00683c80: addiu $sp, $sp, -0x20
    v0 = 0x3f80 << 16;                                          // 0x00683c84: lui $v0, 0x3f80
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00683c88: sd $ra, 0x10($sp)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00683c8c: mtc1 $v0, $f12
    *(vec128_t*)(sp) = s0;                                      // 0x00683c90: sq $s0, 0($sp)
    func_0055eb00();  // 55eb00                                 // 0x00683c94: jal 0x55eb00
    s0 = a0;                                                    // 0x00683c98: move $s0, $a0
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x00683c9c: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x00683ca0: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x00683ca4: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00683ca8: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00683cac: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x683cc4;                            // 0x00683cb0: bgtz $v1, 0x683cc4
    a1 = 1;                                                     // 0x00683cb4: addiu $a1, $zero, 1
    a0 = s0;                                                    // 0x00683cb8: move $a0, $s0
    func_00685980();  // 685980                                 // 0x00683cbc: jal 0x685980
    a2 = a1;                                                    // 0x00683cc0: move $a2, $a1
label_0x683cc4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00683cc4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00683cc8: lq $s0, 0($sp)
    return;                                                     // 0x00683ccc: jr $ra
    sp = sp + 0x20;                                             // 0x00683cd0: addiu $sp, $sp, 0x20
}