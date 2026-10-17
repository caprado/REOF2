void func_0059f8f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0059f8f0: addiu $sp, $sp, -0x30
    v0 = 3;                                                     // 0x0059f8f4: addiu $v0, $zero, 3
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0059f8f8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059f8fc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0059f900: sq $s0, 0($sp)
    v1 = g_0024b468;  // Global at 0x0024b468 (gp-0x5c88)       // 0x0059f904: lw $v1, -0x5c88($gp)
    if (v1 == v0) goto label_0x59f918;                          // 0x0059f908: beq $v1, $v0, 0x59f918
    v0 = -1;                                                    // 0x0059f90c: addiu $v0, $zero, -1
    goto label_0x59f9bc;                                        // 0x0059f910: b 0x59f9bc
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0059f914: ld $ra, 0x20($sp)
label_0x59f918:
    s1 = *(int32_t*)(a0);                                       // 0x0059f918: lw $s1, 0($a0)
    s0 = *(int32_t*)((a0) + 4);                                 // 0x0059f91c: lw $s0, 4($a0)
    v1 = g_0024b3d8;  // Global at 0x0024b3d8 (gp-0x5d18)       // 0x0059f920: lw $v1, -0x5d18($gp)
    v0 = g_0024b44c;  // Global at 0x0024b44c (gp-0x5ca4)       // 0x0059f924: lw $v0, -0x5ca4($gp)
    a0 = g_0024b3dc;  // Global at 0x0024b3dc (gp-0x5d14)       // 0x0059f928: lw $a0, -0x5d14($gp)
    v1 = a0 + v1;                                               // 0x0059f92c: addu $v1, $a0, $v1
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x0059f930: slt $v0, $v1, $v0
    if (v0 != 0) goto label_0x59f944;                           // 0x0059f934: bnez $v0, 0x59f944
    v0 = 0;                                                     // 0x0059f938: move $v0, $zero
    goto label_0x59f9b8;                                        // 0x0059f93c: b 0x59f9b8
    /* nop */                                                   // 0x0059f940: nop 
label_0x59f944:
    func_0059b650();  // 59b650                                 // 0x0059f944: jal 0x59b650
    /* nop */                                                   // 0x0059f948: nop 
    a0 = g_0024b3dc;  // Global at 0x0024b3dc (gp-0x5d14)       // 0x0059f94c: lw $a0, -0x5d14($gp)
    a1 = g_0024b44c;  // Global at 0x0024b44c (gp-0x5ca4)       // 0x0059f950: lw $a1, -0x5ca4($gp)
    func_0059a410();  // 59a410                                 // 0x0059f954: jal 0x59a410
    a2 = 1;                                                     // 0x0059f958: addiu $a2, $zero, 1
    v0 = g_0024b3d8;  // Global at 0x0024b3d8 (gp-0x5d18)       // 0x0059f95c: lw $v0, -0x5d18($gp)
    a0 = g_0024b3dc;  // Global at 0x0024b3dc (gp-0x5d14)       // 0x0059f960: lw $a0, -0x5d14($gp)
    a1 = g_0024b44c;  // Global at 0x0024b44c (gp-0x5ca4)       // 0x0059f964: lw $a1, -0x5ca4($gp)
    v0 = v0 + 1;                                                // 0x0059f968: addiu $v0, $v0, 1
    g_0024b3d8 = v0;  // Global at 0x0024b3d8 (gp-0x5d18)       // 0x0059f96c: sw $v0, -0x5d18($gp)
    a3 = g_0024b3d8;  // Global at 0x0024b3d8 (gp-0x5d18)       // 0x0059f970: lw $a3, -0x5d18($gp)
    func_0059a530();  // 59a530                                 // 0x0059f974: jal 0x59a530
    a2 = 1;                                                     // 0x0059f978: addiu $a2, $zero, 1
    a0 = 0;                                                     // 0x0059f97c: move $a0, $zero
    func_0059bdc0();  // 59bdc0                                 // 0x0059f980: jal 0x59bdc0
    a1 = 1;                                                     // 0x0059f984: addiu $a1, $zero, 1
    a0 = s1;                                                    // 0x0059f988: move $a0, $s1
    func_0059f200();  // 59f200                                 // 0x0059f98c: jal 0x59f200
    a1 = s0;                                                    // 0x0059f990: move $a1, $s0
    a0 = g_0024b3dc;  // Global at 0x0024b3dc (gp-0x5d14)       // 0x0059f994: lw $a0, -0x5d14($gp)
    v0 = 0x68 << 16;                                            // 0x0059f998: lui $v0, 0x68
    v0 = 0x006827cc;  // v0 + 0x27cc                            // 0x0059f99c: addiu $v0, $v0, 0x27cc
    v1 = a0 << 3;                                               // 0x0059f9a0: sll $v1, $a0, 3
    v1 = v1 - a0;                                               // 0x0059f9a4: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x0059f9a8: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0059f9ac: addu $v0, $v0, $v1
    func_0059c930();  // 59c930                                 // 0x0059f9b0: jal 0x59c930
    a0 = *(int32_t*)(v0);                                       // 0x0059f9b4: lw $a0, 0($v0)
label_0x59f9b8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0059f9b8: ld $ra, 0x20($sp)
label_0x59f9bc:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059f9bc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059f9c0: lq $s0, 0($sp)
    return;                                                     // 0x0059f9c4: jr $ra
    sp = sp + 0x30;                                             // 0x0059f9c8: addiu $sp, $sp, 0x30
}