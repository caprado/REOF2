void func_00683e10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00683e10: addiu $sp, $sp, -0x20
    v0 = 0x3f80 << 16;                                          // 0x00683e14: lui $v0, 0x3f80
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00683e18: sd $ra, 0x10($sp)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00683e1c: mtc1 $v0, $f12
    *(vec128_t*)(sp) = s0;                                      // 0x00683e20: sq $s0, 0($sp)
    func_0055eb00();  // 55eb00                                 // 0x00683e24: jal 0x55eb00
    s0 = a0;                                                    // 0x00683e28: move $s0, $a0
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x00683e2c: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x00683e30: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x00683e34: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00683e38: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00683e3c: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x683e4c;                            // 0x00683e40: bgtz $v1, 0x683e4c
    v1 = 0xb;                                                   // 0x00683e44: addiu $v1, $zero, 0xb
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00683e48: sb $v1, 0xa($s0)
label_0x683e4c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00683e4c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00683e50: lq $s0, 0($sp)
    return;                                                     // 0x00683e54: jr $ra
    sp = sp + 0x20;                                             // 0x00683e58: addiu $sp, $sp, 0x20
}