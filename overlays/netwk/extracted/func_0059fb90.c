void func_0059fb90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0059fb90: addiu $sp, $sp, -0x30
    v0 = 3;                                                     // 0x0059fb94: addiu $v0, $zero, 3
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0059fb98: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059fb9c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0059fba0: sq $s0, 0($sp)
    v1 = g_0024b468;  // Global at 0x0024b468 (gp-0x5c88)       // 0x0059fba4: lw $v1, -0x5c88($gp)
    if (v1 == v0) goto label_0x59fbb8;                          // 0x0059fba8: beq $v1, $v0, 0x59fbb8
    v0 = -1;                                                    // 0x0059fbac: addiu $v0, $zero, -1
    goto label_0x59fc48;                                        // 0x0059fbb0: b 0x59fc48
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0059fbb4: ld $ra, 0x20($sp)
label_0x59fbb8:
    s1 = *(int32_t*)(a0);                                       // 0x0059fbb8: lw $s1, 0($a0)
    s0 = *(int32_t*)((a0) + 4);                                 // 0x0059fbbc: lw $s0, 4($a0)
    v1 = g_0024b3d8;  // Global at 0x0024b3d8 (gp-0x5d18)       // 0x0059fbc0: lw $v1, -0x5d18($gp)
    v0 = g_0024b44c;  // Global at 0x0024b44c (gp-0x5ca4)       // 0x0059fbc4: lw $v0, -0x5ca4($gp)
    a0 = g_0024b3dc;  // Global at 0x0024b3dc (gp-0x5d14)       // 0x0059fbc8: lw $a0, -0x5d14($gp)
    v1 = a0 + v1;                                               // 0x0059fbcc: addu $v1, $a0, $v1
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x0059fbd0: slt $v0, $v1, $v0
    if (v0 != 0) goto label_0x59fbe4;                           // 0x0059fbd4: bnez $v0, 0x59fbe4
    a1 = 0;                                                     // 0x0059fbd8: move $a1, $zero
    goto label_0x59fc44;                                        // 0x0059fbdc: b 0x59fc44
    v0 = 0;                                                     // 0x0059fbe0: move $v0, $zero
label_0x59fbe4:
    func_00595b30();  // 595b30                                 // 0x0059fbe4: jal 0x595b30
    /* nop */                                                   // 0x0059fbe8: nop 
    v1 = g_0024b3dc;  // Global at 0x0024b3dc (gp-0x5d14)       // 0x0059fbec: lw $v1, -0x5d14($gp)
    v0 = g_0024b3d8;  // Global at 0x0024b3d8 (gp-0x5d18)       // 0x0059fbf0: lw $v0, -0x5d18($gp)
    v0 = v1 + v0;                                               // 0x0059fbf4: addu $v0, $v1, $v0
    g_0024b3dc = v0;  // Global at 0x0024b3dc (gp-0x5d14)       // 0x0059fbf8: sw $v0, -0x5d14($gp)
    func_0059b5f0();  // 59b5f0                                 // 0x0059fbfc: jal 0x59b5f0
    a0 = g_0024b3dc;  // Global at 0x0024b3dc (gp-0x5d14)       // 0x0059fc00: lw $a0, -0x5d14($gp)
    g_0024b3d8 = v0;  // Global at 0x0024b3d8 (gp-0x5d18)       // 0x0059fc04: sw $v0, -0x5d18($gp)
    a0 = 0;                                                     // 0x0059fc08: move $a0, $zero
    func_0059bdc0();  // 59bdc0                                 // 0x0059fc0c: jal 0x59bdc0
    a1 = 1;                                                     // 0x0059fc10: addiu $a1, $zero, 1
    a0 = s1;                                                    // 0x0059fc14: move $a0, $s1
    func_0059f200();  // 59f200                                 // 0x0059fc18: jal 0x59f200
    a1 = s0;                                                    // 0x0059fc1c: move $a1, $s0
    a0 = g_0024b3dc;  // Global at 0x0024b3dc (gp-0x5d14)       // 0x0059fc20: lw $a0, -0x5d14($gp)
    v0 = 0x68 << 16;                                            // 0x0059fc24: lui $v0, 0x68
    v0 = 0x006827cc;  // v0 + 0x27cc                            // 0x0059fc28: addiu $v0, $v0, 0x27cc
    v1 = a0 << 3;                                               // 0x0059fc2c: sll $v1, $a0, 3
    v1 = v1 - a0;                                               // 0x0059fc30: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x0059fc34: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0059fc38: addu $v0, $v0, $v1
    func_0059c930();  // 59c930                                 // 0x0059fc3c: jal 0x59c930
    a0 = *(int32_t*)(v0);                                       // 0x0059fc40: lw $a0, 0($v0)
label_0x59fc44:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0059fc44: ld $ra, 0x20($sp)
label_0x59fc48:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059fc48: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059fc4c: lq $s0, 0($sp)
    return;                                                     // 0x0059fc50: jr $ra
    sp = sp + 0x30;                                             // 0x0059fc54: addiu $sp, $sp, 0x30
}