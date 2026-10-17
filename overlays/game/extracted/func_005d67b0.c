void func_005d67b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d67b0: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005d67b4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005d67b8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d67bc: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005d67c0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5d67f8;                          // 0x005d67c4: beq $a1, $v1, 0x5d67f8
    s0 = a0;                                                    // 0x005d67c8: move $s0, $a0
    if (a1 == 0) goto label_0x5d67dc;                           // 0x005d67cc: beqz $a1, 0x5d67dc
    /* nop */                                                   // 0x005d67d0: nop 
    goto label_0x5d6828;                                        // 0x005d67d4: b 0x5d6828
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d67d8: ld $ra, 0x10($sp)
label_0x5d67dc:
    v0 = a1 + 1;                                                // 0x005d67dc: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005d67e0: mtc1 $zero, $f12
    a1 = 0x10;                                                  // 0x005d67e4: addiu $a1, $zero, 0x10
    func_005d9db0();  // 5d9db0                                 // 0x005d67e8: jal 0x5d9db0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005d67ec: sb $v0, 0xa($s0)
    goto label_0x5d6824;                                        // 0x005d67f0: b 0x5d6824
    /* nop */                                                   // 0x005d67f4: nop 
label_0x5d67f8:
    v0 = 0x3f80 << 16;                                          // 0x005d67f8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005d67fc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005d6800: jal 0x55eb00
    /* nop */                                                   // 0x005d6804: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005d6808: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005d680c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5d6824;                           // 0x005d6810: blez $v1, 0x5d6824
    a0 = s0;                                                    // 0x005d6814: move $a0, $s0
    a1 = 1;                                                     // 0x005d6818: addiu $a1, $zero, 1
    func_005d9860();  // 5d9860                                 // 0x005d681c: jal 0x5d9860
    a2 = 5;                                                     // 0x005d6820: addiu $a2, $zero, 5
label_0x5d6824:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d6824: ld $ra, 0x10($sp)
label_0x5d6828:
    s0 = *(vec128_t*)(sp);                                      // 0x005d6828: lq $s0, 0($sp)
    return;                                                     // 0x005d682c: jr $ra
    sp = sp + 0x20;                                             // 0x005d6830: addiu $sp, $sp, 0x20
}