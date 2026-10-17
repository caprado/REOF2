void func_005d7a70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d7a70: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005d7a74: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005d7a78: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d7a7c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005d7a80: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5d7abc;                          // 0x005d7a84: beq $a1, $v1, 0x5d7abc
    s0 = a0;                                                    // 0x005d7a88: move $s0, $a0
    if (a1 == 0) goto label_0x5d7a9c;                           // 0x005d7a8c: beqz $a1, 0x5d7a9c
    /* nop */                                                   // 0x005d7a90: nop 
    goto label_0x5d7ae8;                                        // 0x005d7a94: b 0x5d7ae8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d7a98: ld $ra, 0x10($sp)
label_0x5d7a9c:
    v0 = a1 + 1;                                                // 0x005d7a9c: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005d7aa0: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005d7aa4: mtc1 $zero, $f12
    a1 = 0x15;                                                  // 0x005d7aa8: addiu $a1, $zero, 0x15
    func_005d9db0();  // 5d9db0                                 // 0x005d7aac: jal 0x5d9db0
    *(uint16_t*)((s0) + 0xc4c) = 0;                             // 0x005d7ab0: sh $zero, 0xc4c($s0)
    goto label_0x5d7ae4;                                        // 0x005d7ab4: b 0x5d7ae4
    /* nop */                                                   // 0x005d7ab8: nop 
label_0x5d7abc:
    v0 = 0x3f80 << 16;                                          // 0x005d7abc: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005d7ac0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005d7ac4: jal 0x55eb00
    /* nop */                                                   // 0x005d7ac8: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005d7acc: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005d7ad0: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5d7ae4;                           // 0x005d7ad4: blez $v1, 0x5d7ae4
    a0 = s0;                                                    // 0x005d7ad8: move $a0, $s0
    func_005d8cf0();  // 5d8cf0                                 // 0x005d7adc: jal 0x5d8cf0
    /* nop */                                                   // 0x005d7ae0: nop 
label_0x5d7ae4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d7ae4: ld $ra, 0x10($sp)
label_0x5d7ae8:
    s0 = *(vec128_t*)(sp);                                      // 0x005d7ae8: lq $s0, 0($sp)
    return;                                                     // 0x005d7aec: jr $ra
    sp = sp + 0x20;                                             // 0x005d7af0: addiu $sp, $sp, 0x20
}