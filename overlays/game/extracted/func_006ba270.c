void func_006ba270() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006ba270: addiu $sp, $sp, -0x20
    at = 0x49 << 16;                                            // 0x006ba274: lui $at, 0x49
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006ba278: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006ba27c: sq $s0, 0($sp)
    s0 = g_0024b244;  // Global at 0x0024b244 (gp-0x5eac)       // 0x006ba280: lw $s0, -0x5eac($gp)
    *(uint32_t*)((s0) + 0x84) = 0;                              // 0x006ba284: sw $zero, 0x84($s0)
    func_005caa50();  // 5caa50                                 // 0x006ba288: jal 0x5caa50
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006ba28c: lbu $a0, 0x12bd($at)
    if (v0 == 0) goto label_0x6ba2dc;                           // 0x006ba290: beqz $v0, 0x6ba2dc
    v1 = 4;                                                     // 0x006ba294: addiu $v1, $zero, 4
    v1 = 1;                                                     // 0x006ba298: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x6ba2d4;                          // 0x006ba29c: beq $v0, $v1, 0x6ba2d4
    v1 = 0x10;                                                  // 0x006ba2a0: addiu $v1, $zero, 0x10
    v1 = 2;                                                     // 0x006ba2a4: addiu $v1, $zero, 2
    if (v0 == v1) goto label_0x6ba2cc;                          // 0x006ba2a8: beq $v0, $v1, 0x6ba2cc
    v1 = 0x18;                                                  // 0x006ba2ac: addiu $v1, $zero, 0x18
    v1 = 3;                                                     // 0x006ba2b0: addiu $v1, $zero, 3
    if (v0 == v1) goto label_0x6ba2c4;                          // 0x006ba2b4: beq $v0, $v1, 0x6ba2c4
    v1 = 0x20;                                                  // 0x006ba2b8: addiu $v1, $zero, 0x20
    goto label_0x6ba2e4;                                        // 0x006ba2bc: b 0x6ba2e4
    *(uint32_t*)((s0) + 0x590) = v0;                            // 0x006ba2c0: sw $v0, 0x590($s0)
label_0x6ba2c4:
    goto label_0x6ba2e0;                                        // 0x006ba2c4: b 0x6ba2e0
    *(uint32_t*)((s0) + 0x58c) = v1;                            // 0x006ba2c8: sw $v1, 0x58c($s0)
label_0x6ba2cc:
    goto label_0x6ba2e0;                                        // 0x006ba2cc: b 0x6ba2e0
    *(uint32_t*)((s0) + 0x58c) = v1;                            // 0x006ba2d0: sw $v1, 0x58c($s0)
label_0x6ba2d4:
    goto label_0x6ba2e0;                                        // 0x006ba2d4: b 0x6ba2e0
    *(uint32_t*)((s0) + 0x58c) = v1;                            // 0x006ba2d8: sw $v1, 0x58c($s0)
label_0x6ba2dc:
    *(uint32_t*)((s0) + 0x58c) = v1;                            // 0x006ba2dc: sw $v1, 0x58c($s0)
label_0x6ba2e0:
    *(uint32_t*)((s0) + 0x590) = v0;                            // 0x006ba2e0: sw $v0, 0x590($s0)
label_0x6ba2e4:
    v1 = 0x74 << 16;                                            // 0x006ba2e4: lui $v1, 0x74
    t0 = *(int32_t*)((s0) + 0x1c);                              // 0x006ba2e8: lw $t0, 0x1c($s0)
    a0 = v0 << 2;                                               // 0x006ba2ec: sll $a0, $v0, 2
    v1 = 0x00740a10;  // v1 + 0xa10                             // 0x006ba2f0: addiu $v1, $v1, 0xa10
    t1 = 1;                                                     // 0x006ba2f4: addiu $t1, $zero, 1
    a3 = v1 + a0;                                               // 0x006ba2f8: addu $a3, $v1, $a0
    t0 = t0 + 0x84;                                             // 0x006ba2fc: addiu $t0, $t0, 0x84
    a2 = 0xff00 << 16;                                          // 0x006ba300: lui $a2, 0xff00
label_0x6ba304:
    a0 = *(int32_t*)(a3);                                       // 0x006ba304: lw $a0, 0($a3)
    t1 = t1 + 1;                                                // 0x006ba308: addiu $t1, $t1, 1
    a1 = *(int32_t*)(t0);                                       // 0x006ba30c: lw $a1, 0($t0)
    v1 = (t1 < 0x10) ? 1 : 0;                                   // 0x006ba310: slti $v1, $t1, 0x10
    a0 = (int64_t)a0 << 0x28;                                   // 0x006ba314: dsll32 $a0, $a0, 8
    a1 = a1 & a2;                                               // 0x006ba318: and $a1, $a1, $a2
    a0 = (uint64_t)a0 >> 0x28;                                  // 0x006ba31c: dsrl32 $a0, $a0, 8
    a0 = a1 | a0;                                               // 0x006ba320: or $a0, $a1, $a0
    *(uint32_t*)(t0) = a0;                                      // 0x006ba324: sw $a0, 0($t0)
    if (v1 != 0) goto label_0x6ba304;                           // 0x006ba328: bnez $v1, 0x6ba304
    t0 = t0 + 4;                                                // 0x006ba32c: addiu $t0, $t0, 4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ba330: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006ba334: lq $s0, 0($sp)
    return;                                                     // 0x006ba338: jr $ra
    sp = sp + 0x20;                                             // 0x006ba33c: addiu $sp, $sp, 0x20
}