void func_006de4b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006de4b0: addiu $sp, $sp, -0x30
    v0 = -0x8000;                                               // 0x006de4b4: addiu $v0, $zero, -0x8000
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006de4b8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006de4bc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006de4c0: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006de4c4: move $s1, $a0
    v1 = *(int16_t*)((a0) + 0x92);                              // 0x006de4c8: lh $v1, 0x92($a0)
    s0 = 0x48 << 16;                                            // 0x006de4cc: lui $s0, 0x48
    s0 = 0x0047bd30;  // s0 + -0x42d0                           // 0x006de4d0: addiu $s0, $s0, -0x42d0
    v0 = v1 ^ v0;                                               // 0x006de4d4: xor $v0, $v1, $v0
    *(uint16_t*)((a0) + 0x92) = v0;                             // 0x006de4d8: sh $v0, 0x92($a0)
    goto label_0x6de52c;                                        // 0x006de4dc: b 0x6de52c
    g_0024b2a4 = 0;  // Global at 0x0024b2a4 (gp-0x5e4c)        // 0x006de4e0: sh $zero, -0x5e4c($gp)
label_0x6de4e4:
    a0 = s1;                                                    // 0x006de4e4: move $a0, $s1
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006de4e8: mtc1 $v0, $f12
    a1 = s0;                                                    // 0x006de4ec: move $a1, $s0
    a2 = 0x5550;                                                // 0x006de4f0: addiu $a2, $zero, 0x5550
    func_00611690();  // 611690                                 // 0x006de4f4: jal 0x611690
    a3 = 0xd;                                                   // 0x006de4f8: addiu $a3, $zero, 0xd
    if (v0 == 0) goto label_0x6de51c;                           // 0x006de4fc: beqz $v0, 0x6de51c
    /* nop */                                                   // 0x006de500: nop 
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x006de504: lh $v1, 0x92($s1)
    v0 = -0x8000;                                               // 0x006de508: addiu $v0, $zero, -0x8000
    v0 = v1 ^ v0;                                               // 0x006de50c: xor $v0, $v1, $v0
    *(uint16_t*)((s1) + 0x92) = v0;                             // 0x006de510: sh $v0, 0x92($s1)
    goto label_0x6de550;                                        // 0x006de514: b 0x6de550
    v0 = g_0024b2a4;  // Global at 0x0024b2a4 (gp-0x5e4c)       // 0x006de518: lb $v0, -0x5e4c($gp)
label_0x6de51c:
    v0 = g_0024b2a4;  // Global at 0x0024b2a4 (gp-0x5e4c)       // 0x006de51c: lh $v0, -0x5e4c($gp)
    s0 = s0 + 0x1100;                                           // 0x006de520: addiu $s0, $s0, 0x1100
    v0 = v0 + 1;                                                // 0x006de524: addiu $v0, $v0, 1
    g_0024b2a4 = v0;  // Global at 0x0024b2a4 (gp-0x5e4c)       // 0x006de528: sh $v0, -0x5e4c($gp)
label_0x6de52c:
    v0 = g_0024b2a4;  // Global at 0x0024b2a4 (gp-0x5e4c)       // 0x006de52c: lh $v0, -0x5e4c($gp)
    v0 = (v0 < 4) ? 1 : 0;                                      // 0x006de530: slti $v0, $v0, 4
    if (v0 != 0) goto label_0x6de4e4;                           // 0x006de534: bnez $v0, 0x6de4e4
    v0 = 0x43fa << 16;                                          // 0x006de538: lui $v0, 0x43fa
    a0 = *(int16_t*)((s1) + 0x92);                              // 0x006de53c: lh $a0, 0x92($s1)
    v1 = -0x8000;                                               // 0x006de540: addiu $v1, $zero, -0x8000
    v0 = -1;                                                    // 0x006de544: addiu $v0, $zero, -1
    v1 = a0 ^ v1;                                               // 0x006de548: xor $v1, $a0, $v1
    *(uint16_t*)((s1) + 0x92) = v1;                             // 0x006de54c: sh $v1, 0x92($s1)
label_0x6de550:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006de550: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006de554: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006de558: lq $s0, 0($sp)
    return;                                                     // 0x006de55c: jr $ra
    sp = sp + 0x30;                                             // 0x006de560: addiu $sp, $sp, 0x30
}