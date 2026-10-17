void func_00570550() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00570550: addiu $sp, $sp, -0x30
    a2 = 0x100;                                                 // 0x00570554: addiu $a2, $zero, 0x100
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00570558: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0057055c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00570560: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00570564: move $s1, $a0
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00570568: lw $v0, -0x5d94($gp)
    s0 = a1;                                                    // 0x0057056c: move $s0, $a1
    a1 = 0;                                                     // 0x00570570: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x00570574: jal 0x107c70
    a0 = v0 + 0x3b;                                             // 0x00570578: addiu $a0, $v0, 0x3b
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0057057c: lw $v0, -0x5d94($gp)
    a1 = s0;                                                    // 0x00570580: move $a1, $s0
    func_0010ac68();  // 10ac68                                 // 0x00570584: jal 0x10ac68
    a0 = v0 + 0x3b;                                             // 0x00570588: addiu $a0, $v0, 0x3b
    if (s1 != 0) goto label_0x5705ac;                           // 0x0057058c: bnez $s1, 0x5705ac
    /* nop */                                                   // 0x00570590: nop 
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00570594: lw $v1, -0x5d98($gp)
    at = 7 << 16;                                               // 0x00570598: lui $at, 7
    a0 = 0x1e;                                                  // 0x0057059c: addiu $a0, $zero, 0x1e
    at = v1 + at;                                               // 0x005705a0: addu $at, $v1, $at
    goto label_0x5705c8;                                        // 0x005705a4: b 0x5705c8
    *(uint32_t*)((at) + -0x6fec) = a0;                          // 0x005705a8: sw $a0, -0x6fec($at)
label_0x5705ac:
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005705ac: lw $v1, -0x5d98($gp)
    a0 = s1 << 4;                                               // 0x005705b0: sll $a0, $s1, 4
    a0 = a0 - s1;                                               // 0x005705b4: subu $a0, $a0, $s1
    at = 7 << 16;                                               // 0x005705b8: lui $at, 7
    a0 = a0 << 1;                                               // 0x005705bc: sll $a0, $a0, 1
    at = v1 + at;                                               // 0x005705c0: addu $at, $v1, $at
    *(uint32_t*)((at) + -0x6fec) = a0;                          // 0x005705c4: sw $a0, -0x6fec($at)
label_0x5705c8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005705c8: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005705cc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005705d0: lq $s0, 0($sp)
    return;                                                     // 0x005705d4: jr $ra
    sp = sp + 0x30;                                             // 0x005705d8: addiu $sp, $sp, 0x30
}