void func_0066b1e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0066b1e0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0066b1e4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0066b1e8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0066b1ec: sq $s0, 0($sp)
    v0 = *(int16_t*)((a0) + 0xd2a);                             // 0x0066b1f0: lh $v0, 0xd2a($a0)
    if (v0 <= 0) goto label_0x66b20c;                           // 0x0066b1f4: blez $v0, 0x66b20c
    s1 = a0;                                                    // 0x0066b1f8: move $s1, $a0
    v1 = v0 + -1;                                               // 0x0066b1fc: addiu $v1, $v0, -1
    v0 = -1;                                                    // 0x0066b200: addiu $v0, $zero, -1
    goto label_0x66b2b0;                                        // 0x0066b204: b 0x66b2b0
    *(uint16_t*)((s1) + 0xd2a) = v1;                            // 0x0066b208: sh $v1, 0xd2a($s1)
label_0x66b20c:
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x0066b20c: lh $v1, 0x92($s1)
    v0 = -0x8000;                                               // 0x0066b210: addiu $v0, $zero, -0x8000
    s0 = 0x48 << 16;                                            // 0x0066b214: lui $s0, 0x48
    s0 = 0x0047bd30;  // s0 + -0x42d0                           // 0x0066b218: addiu $s0, $s0, -0x42d0
    v0 = v1 ^ v0;                                               // 0x0066b21c: xor $v0, $v1, $v0
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x0066b220: sh $v0, 0x92($s1)
    goto label_0x66b28c;                                        // 0x0066b224: b 0x66b28c
    g_0024b188 = 0;  // Global at 0x0024b188 (gp-0x5f68)        // 0x0066b228: sh $zero, -0x5f68($gp)
label_0x66b22c:
    a0 = s1;                                                    // 0x0066b22c: move $a0, $s1
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0066b230: mtc1 $v0, $f12
    a1 = s0;                                                    // 0x0066b234: move $a1, $s0
    a2 = 0x5550;                                                // 0x0066b238: addiu $a2, $zero, 0x5550
    func_00611690();  // 611690                                 // 0x0066b23c: jal 0x611690
    a3 = 0x35;                                                  // 0x0066b240: addiu $a3, $zero, 0x35
    if (v0 == 0) goto label_0x66b27c;                           // 0x0066b244: beqz $v0, 0x66b27c
    /* nop */                                                   // 0x0066b248: nop 
    v0 = 1;                                                     // 0x0066b24c: addiu $v0, $zero, 1
    v1 = 0xb4;                                                  // 0x0066b250: addiu $v1, $zero, 0xb4
    *(uint16_t*)((s1) + 0xd28) = v0;                            // 0x0066b254: sh $v0, 0xd28($s1)
    *(uint16_t*)((s1) + 0xd2a) = v1;                            // 0x0066b258: sh $v1, 0xd2a($s1)
    v0 = -0x8000;                                               // 0x0066b25c: addiu $v0, $zero, -0x8000
    v1 = g_0024b188;  // Global at 0x0024b188 (gp-0x5f68)       // 0x0066b260: lh $v1, -0x5f68($gp)
    *(uint8_t*)((s1) + 0xd3e) = v1;                             // 0x0066b264: sb $v1, 0xd3e($s1)
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x0066b268: lh $v1, 0x92($s1)
    v0 = v1 ^ v0;                                               // 0x0066b26c: xor $v0, $v1, $v0
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x0066b270: sh $v0, 0x92($s1)
    goto label_0x66b2b0;                                        // 0x0066b274: b 0x66b2b0
    v0 = g_0024b188;  // Global at 0x0024b188 (gp-0x5f68)       // 0x0066b278: lb $v0, -0x5f68($gp)
label_0x66b27c:
    v0 = g_0024b188;  // Global at 0x0024b188 (gp-0x5f68)       // 0x0066b27c: lh $v0, -0x5f68($gp)
    s0 = s0 + 0x1100;                                           // 0x0066b280: addiu $s0, $s0, 0x1100
    v0 = v0 + 1;                                                // 0x0066b284: addiu $v0, $v0, 1
    g_0024b188 = v0;  // Global at 0x0024b188 (gp-0x5f68)       // 0x0066b288: sh $v0, -0x5f68($gp)
label_0x66b28c:
    v0 = g_0024b188;  // Global at 0x0024b188 (gp-0x5f68)       // 0x0066b28c: lh $v0, -0x5f68($gp)
    v0 = (v0 < 4) ? 1 : 0;                                      // 0x0066b290: slti $v0, $v0, 4
    if (v0 != 0) goto label_0x66b22c;                           // 0x0066b294: bnez $v0, 0x66b22c
    v0 = 0x43fa << 16;                                          // 0x0066b298: lui $v0, 0x43fa
    a0 = *(int16_t*)((s1) + 0x92);                              // 0x0066b29c: lh $a0, 0x92($s1)
    v1 = -0x8000;                                               // 0x0066b2a0: addiu $v1, $zero, -0x8000
    v0 = -1;                                                    // 0x0066b2a4: addiu $v0, $zero, -1
    v1 = a0 ^ v1;                                               // 0x0066b2a8: xor $v1, $a0, $v1
    *(uint16_t*)((s1) + 0x92) = v1;                             // 0x0066b2ac: sh $v1, 0x92($s1)
label_0x66b2b0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0066b2b0: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0066b2b4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0066b2b8: lq $s0, 0($sp)
    return;                                                     // 0x0066b2bc: jr $ra
    sp = sp + 0x30;                                             // 0x0066b2c0: addiu $sp, $sp, 0x30
}