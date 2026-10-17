void func_0055b2f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0055b2f0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0055b2f4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0055b2f8: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x0055b2fc: move $s0, $a0
    a0 = *(int16_t*)((a0) + 0x90);                              // 0x0055b300: lh $a0, 0x90($a0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x0055b304: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x0055b308: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x0055b30c: jal 0x343310
    a3 = s0 + 0x50;                                             // 0x0055b310: addiu $a3, $s0, 0x50
    v1 = *(int16_t*)((s0) + 0x540);                             // 0x0055b314: lh $v1, 0x540($s0)
    if (v1 > 0) goto label_0x55b330;                            // 0x0055b318: bgtz $v1, 0x55b330
    v1 = 1;                                                     // 0x0055b31c: addiu $v1, $zero, 1
    v1 = 4;                                                     // 0x0055b320: addiu $v1, $zero, 4
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0055b324: sb $v1, 8($s0)
    goto label_0x55b374;                                        // 0x0055b328: b 0x55b374
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x0055b32c: sb $zero, 1($s0)
label_0x55b330:
    *(uint16_t*)((s0) + 0x540) = v1;                            // 0x0055b330: sh $v1, 0x540($s0)
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0055b334: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x0055b338: sb $v1, 1($s0)
    goto label_0x55b358;                                        // 0x0055b33c: b 0x55b358
    g_0024b0b0 = 0;  // Global at 0x0024b0b0 (gp-0x6040)        // 0x0055b340: sh $zero, -0x6040($gp)
label_0x55b344:
    v1 = s0 + v1;                                               // 0x0055b344: addu $v1, $s0, $v1
    *(uint16_t*)((v1) + 0xc) = 0;                               // 0x0055b348: sh $zero, 0xc($v1)
    v1 = g_0024b0b0;  // Global at 0x0024b0b0 (gp-0x6040)       // 0x0055b34c: lh $v1, -0x6040($gp)
    v1 = v1 + 1;                                                // 0x0055b350: addiu $v1, $v1, 1
    g_0024b0b0 = v1;  // Global at 0x0024b0b0 (gp-0x6040)       // 0x0055b354: sh $v1, -0x6040($gp)
label_0x55b358:
    a0 = g_0024b0b0;  // Global at 0x0024b0b0 (gp-0x6040)       // 0x0055b358: lh $a0, -0x6040($gp)
    v1 = (a0 < 4) ? 1 : 0;                                      // 0x0055b35c: slti $v1, $a0, 4
    if (v1 != 0) goto label_0x55b344;                           // 0x0055b360: bnez $v1, 0x55b344
    v1 = a0 << 1;                                               // 0x0055b364: sll $v1, $a0, 1
    at = 0x25 << 16;                                            // 0x0055b368: lui $at, 0x25
    v1 = g_00249708;  // Global at 0x00249708                   // 0x0055b36c: lw $v1, -0x68f8($at)
    *(uint32_t*)((s0) + 0x1d8) = v1;                            // 0x0055b370: sw $v1, 0x1d8($s0)
label_0x55b374:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055b374: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055b378: lq $s0, 0($sp)
    return;                                                     // 0x0055b37c: jr $ra
    sp = sp + 0x20;                                             // 0x0055b380: addiu $sp, $sp, 0x20
}