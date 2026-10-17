void func_006d4f90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006d4f90: addiu $sp, $sp, -0x30
    v0 = -0x8000;                                               // 0x006d4f94: addiu $v0, $zero, -0x8000
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006d4f98: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006d4f9c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006d4fa0: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006d4fa4: move $s1, $a0
    v1 = *(int16_t*)((a0) + 0x92);                              // 0x006d4fa8: lh $v1, 0x92($a0)
    s0 = 0x48 << 16;                                            // 0x006d4fac: lui $s0, 0x48
    s0 = 0x0047bd30;  // s0 + -0x42d0                           // 0x006d4fb0: addiu $s0, $s0, -0x42d0
    v0 = v1 ^ v0;                                               // 0x006d4fb4: xor $v0, $v1, $v0
    *(uint16_t*)((a0) + 0x92) = v0;                             // 0x006d4fb8: sh $v0, 0x92($a0)
    goto label_0x6d500c;                                        // 0x006d4fbc: b 0x6d500c
    g_0024b270 = 0;  // Global at 0x0024b270 (gp-0x5e80)        // 0x006d4fc0: sh $zero, -0x5e80($gp)
label_0x6d4fc4:
    a0 = s1;                                                    // 0x006d4fc4: move $a0, $s1
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006d4fc8: mtc1 $v0, $f12
    a1 = s0;                                                    // 0x006d4fcc: move $a1, $s0
    a2 = 0x5550;                                                // 0x006d4fd0: addiu $a2, $zero, 0x5550
    func_00611690();  // 611690                                 // 0x006d4fd4: jal 0x611690
    a3 = 0x14;                                                  // 0x006d4fd8: addiu $a3, $zero, 0x14
    if (v0 == 0) goto label_0x6d4ffc;                           // 0x006d4fdc: beqz $v0, 0x6d4ffc
    /* nop */                                                   // 0x006d4fe0: nop 
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x006d4fe4: lh $v1, 0x92($s1)
    v0 = -0x8000;                                               // 0x006d4fe8: addiu $v0, $zero, -0x8000
    v0 = v1 ^ v0;                                               // 0x006d4fec: xor $v0, $v1, $v0
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x006d4ff0: sh $v0, 0x92($s1)
    goto label_0x6d5030;                                        // 0x006d4ff4: b 0x6d5030
    v0 = g_0024b270;  // Global at 0x0024b270 (gp-0x5e80)       // 0x006d4ff8: lb $v0, -0x5e80($gp)
label_0x6d4ffc:
    v0 = g_0024b270;  // Global at 0x0024b270 (gp-0x5e80)       // 0x006d4ffc: lh $v0, -0x5e80($gp)
    s0 = s0 + 0x1100;                                           // 0x006d5000: addiu $s0, $s0, 0x1100
    v0 = v0 + 1;                                                // 0x006d5004: addiu $v0, $v0, 1
    g_0024b270 = v0;  // Global at 0x0024b270 (gp-0x5e80)       // 0x006d5008: sh $v0, -0x5e80($gp)
label_0x6d500c:
    v0 = g_0024b270;  // Global at 0x0024b270 (gp-0x5e80)       // 0x006d500c: lh $v0, -0x5e80($gp)
    v0 = (v0 < 4) ? 1 : 0;                                      // 0x006d5010: slti $v0, $v0, 4
    if (v0 != 0) goto label_0x6d4fc4;                           // 0x006d5014: bnez $v0, 0x6d4fc4
    v0 = 0x43fa << 16;                                          // 0x006d5018: lui $v0, 0x43fa
    a0 = *(int16_t*)((s1) + 0x92);                              // 0x006d501c: lh $a0, 0x92($s1)
    v1 = -0x8000;                                               // 0x006d5020: addiu $v1, $zero, -0x8000
    v0 = -1;                                                    // 0x006d5024: addiu $v0, $zero, -1
    v1 = a0 ^ v1;                                               // 0x006d5028: xor $v1, $a0, $v1
    *(uint16_t*)((s1) + 0x92) = v1;                             // 0x006d502c: sh $v1, 0x92($s1)
label_0x6d5030:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d5030: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006d5034: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006d5038: lq $s0, 0($sp)
    return;                                                     // 0x006d503c: jr $ra
    sp = sp + 0x30;                                             // 0x006d5040: addiu $sp, $sp, 0x30
}