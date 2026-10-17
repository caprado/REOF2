void func_00551cc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00551cc0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00551cc4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00551cc8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00551ccc: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00551cd0: move $s1, $a0
    goto label_0x551d2c;                                        // 0x00551cd4: b 0x551d2c
    s0 = 0;                                                     // 0x00551cd8: move $s0, $zero
label_0x551cdc:
    func_00549280();  // 549280                                 // 0x00551cdc: jal 0x549280
    /* nop */                                                   // 0x00551ce0: nop 
    if (v0 == 0) goto label_0x551d60;                           // 0x00551ce4: beqz $v0, 0x551d60
    a0 = 1;                                                     // 0x00551ce8: addiu $a0, $zero, 1
    v1 = 0x55 << 16;                                            // 0x00551cec: lui $v1, 0x55
    *(uint8_t*)(v0) = a0;                                       // 0x00551cf0: sb $a0, 0($v0)
    v1 = 0x00551df0;  // v1 + 0x1df0                            // 0x00551cf4: addiu $v1, $v1, 0x1df0
    *(uint32_t*)((v0) + 0xc) = v1;                              // 0x00551cf8: sw $v1, 0xc($v0)
    a0 = s0 << 1;                                               // 0x00551cfc: sll $a0, $s0, 1
    v1 = 0x0024a7cc;  // gp-0x6924                              // 0x00551d00: addiu $v1, $gp, -0x6924
    *(uint8_t*)((v0) + 2) = s0;                                 // 0x00551d04: sb $s0, 2($v0)
    v1 = v1 + a0;                                               // 0x00551d08: addu $v1, $v1, $a0
    s0 = s0 + 1;                                                // 0x00551d0c: addiu $s0, $s0, 1
    a1 = *(int16_t*)(v1);                                       // 0x00551d10: lh $a1, 0($v1)
    a0 = 0x63 << 16;                                            // 0x00551d14: lui $a0, 0x63
    a0 = 0x0062e784;  // a0 + -0x187c                           // 0x00551d18: addiu $a0, $a0, -0x187c
    *(uint16_t*)((v0) + 0x22) = a1;                             // 0x00551d1c: sh $a1, 0x22($v0)
    v1 = -0x18;                                                 // 0x00551d20: addiu $v1, $zero, -0x18
    *(uint32_t*)((v0) + 0x10) = a0;                             // 0x00551d24: sw $a0, 0x10($v0)
    *(uint32_t*)((v0) + 0x34) = v1;                             // 0x00551d28: sw $v1, 0x34($v0)
label_0x551d2c:
    v1 = (s0 < 2) ? 1 : 0;                                      // 0x00551d2c: slti $v1, $s0, 2
    if (v1 != 0) goto label_0x551cdc;                           // 0x00551d30: bnez $v1, 0x551cdc
    /* nop */                                                   // 0x00551d34: nop 
    FPU_F0 = s1;  // move to FPU (bit copy)                     // 0x00551d38: mtc1 $s1, $f0
    v1 = 0x42c8 << 16;                                          // 0x00551d3c: lui $v1, 0x42c8
    at = 0x63 << 16;                                            // 0x00551d40: lui $at, 0x63
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00551d44: cvt.s.w $f0, $f0
    g_0062e784 = 0;  // Global at 0x0062e784                    // 0x00551d48: sw $zero, -0x187c($at)
    at = 0x63 << 16;                                            // 0x00551d4c: lui $at, 0x63
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00551d50: mtc1 $v1, $f1
    /* nop */                                                   // 0x00551d54: nop 
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x00551d58: div.s $f0, $f1, $f0
    *(float*)((at) + -0x1880) = FPU_F0;  // Store float         // 0x00551d5c: swc1 $f0, -0x1880($at)
label_0x551d60:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00551d60: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00551d64: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00551d68: lq $s0, 0($sp)
    return;                                                     // 0x00551d6c: jr $ra
    sp = sp + 0x30;                                             // 0x00551d70: addiu $sp, $sp, 0x30
}