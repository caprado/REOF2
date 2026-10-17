void func_0066b2d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(int16_t*)((a0) + 0x540);                             // 0x0066b2d0: lh $a1, 0x540($a0)
    v1 = 0x00249d48;  // gp-0x73a8                              // 0x0066b2d4: addiu $v1, $gp, -0x73a8
    v0 = *(int16_t*)((a0) + 0x542);                             // 0x0066b2d8: lh $v0, 0x542($a0)
    a0 = a1 << 2;                                               // 0x0066b2dc: sll $a0, $a1, 2
    g_0024b188 = 0;  // Global at 0x0024b188 (gp-0x5f68)        // 0x0066b2e0: sh $zero, -0x5f68($gp)
    a1 = a0 + a1;                                               // 0x0066b2e4: addu $a1, $a0, $a1
    a0 = a1 << 2;                                               // 0x0066b2e8: sll $a0, $a1, 2
    a0 = a1 + a0;                                               // 0x0066b2ec: addu $a0, $a1, $a0
    a0 = a0 << 2;                                               // 0x0066b2f0: sll $a0, $a0, 2
    lo = (unsigned)a0 / (unsigned)v0; hi = (unsigned)a0 % (unsigned)v0;  // 0x0066b2f4: divu $zero, $a0, $v0
    /* nop */                                                   // 0x0066b2f8: nop 
    /* nop */                                                   // 0x0066b2fc: nop 
    v0 = lo;                                                    // 0x0066b300: mflo $v0
    a1 = (int64_t)v0 << 0x38;                                   // 0x0066b304: dsll32 $a1, $v0, 0x18
    goto label_0x66b348;                                        // 0x0066b308: b 0x66b348
    a1 = (int64_t)a1 >> 0x38;                                   // 0x0066b30c: dsra32 $a1, $a1, 0x18
label_0x66b310:
    a0 = a0 << 1;                                               // 0x0066b310: sll $a0, $a0, 1
    v0 = v1 + a0;                                               // 0x0066b314: addu $v0, $v1, $a0
    v0 = *(int8_t*)(v0);                                        // 0x0066b318: lb $v0, 0($v0)
    v0 = a1 - v0;                                               // 0x0066b31c: subu $v0, $a1, $v0
    a1 = (int64_t)v0 << 0x38;                                   // 0x0066b320: dsll32 $a1, $v0, 0x18
    a1 = (int64_t)a1 >> 0x38;                                   // 0x0066b324: dsra32 $a1, $a1, 0x18
    if (a1 > 0) goto label_0x66b33c;                            // 0x0066b328: bgtz $a1, 0x66b33c
    v0 = 0x00249d49;  // gp-0x73a7                              // 0x0066b32c: addiu $v0, $gp, -0x73a7
    v0 = v0 + a0;                                               // 0x0066b330: addu $v0, $v0, $a0
    goto label_0x66b368;                                        // 0x0066b334: b 0x66b368
    v0 = *(uint8_t*)(v0);                                       // 0x0066b338: lbu $v0, 0($v0)
label_0x66b33c:
    v0 = g_0024b188;  // Global at 0x0024b188 (gp-0x5f68)       // 0x0066b33c: lh $v0, -0x5f68($gp)
    v0 = v0 + 1;                                                // 0x0066b340: addiu $v0, $v0, 1
    g_0024b188 = v0;  // Global at 0x0024b188 (gp-0x5f68)       // 0x0066b344: sh $v0, -0x5f68($gp)
label_0x66b348:
    a0 = g_0024b188;  // Global at 0x0024b188 (gp-0x5f68)       // 0x0066b348: lh $a0, -0x5f68($gp)
    v0 = (a0 < 3) ? 1 : 0;                                      // 0x0066b34c: slti $v0, $a0, 3
    if (v0 != 0) goto label_0x66b310;                           // 0x0066b350: bnez $v0, 0x66b310
    /* nop */                                                   // 0x0066b354: nop 
    v1 = a0 << 1;                                               // 0x0066b358: sll $v1, $a0, 1
    v0 = 0x00249d49;  // gp-0x73a7                              // 0x0066b35c: addiu $v0, $gp, -0x73a7
    v0 = v0 + v1;                                               // 0x0066b360: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x0066b364: lbu $v0, 0($v0)
label_0x66b368:
    return;                                                     // 0x0066b368: jr $ra
}