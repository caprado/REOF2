void func_005d5890() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d5890: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005d5894: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005d5898: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d589c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005d58a0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5d58e0;                          // 0x005d58a4: beq $a1, $v1, 0x5d58e0
    s0 = a0;                                                    // 0x005d58a8: move $s0, $a0
    if (a1 == 0) goto label_0x5d58bc;                           // 0x005d58ac: beqz $a1, 0x5d58bc
    /* nop */                                                   // 0x005d58b0: nop 
    goto label_0x5d5910;                                        // 0x005d58b4: b 0x5d5910
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d58b8: ld $ra, 0x10($sp)
label_0x5d58bc:
    v0 = a1 + 1;                                                // 0x005d58bc: addiu $v0, $a1, 1
    func_0055eff0();  // 55eff0                                 // 0x005d58c0: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005d58c4: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005d58c8: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x005d58cc: move $a0, $s0
    func_005d9db0();  // 5d9db0                                 // 0x005d58d0: jal 0x5d9db0
    a1 = 0xc;                                                   // 0x005d58d4: addiu $a1, $zero, 0xc
    goto label_0x5d590c;                                        // 0x005d58d8: b 0x5d590c
    /* nop */                                                   // 0x005d58dc: nop 
label_0x5d58e0:
    v0 = 0x3f80 << 16;                                          // 0x005d58e0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005d58e4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005d58e8: jal 0x55eb00
    /* nop */                                                   // 0x005d58ec: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005d58f0: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005d58f4: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5d590c;                           // 0x005d58f8: blez $v1, 0x5d590c
    a0 = s0;                                                    // 0x005d58fc: move $a0, $s0
    a1 = 1;                                                     // 0x005d5900: addiu $a1, $zero, 1
    func_005d9860();  // 5d9860                                 // 0x005d5904: jal 0x5d9860
    a2 = 6;                                                     // 0x005d5908: addiu $a2, $zero, 6
label_0x5d590c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d590c: ld $ra, 0x10($sp)
label_0x5d5910:
    s0 = *(vec128_t*)(sp);                                      // 0x005d5910: lq $s0, 0($sp)
    return;                                                     // 0x005d5914: jr $ra
    sp = sp + 0x20;                                             // 0x005d5918: addiu $sp, $sp, 0x20
}