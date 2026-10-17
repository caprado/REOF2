void func_0059f470() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0059f470: addiu $sp, $sp, -0x20
    v0 = 3;                                                     // 0x0059f474: addiu $v0, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0059f478: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0059f47c: sq $s0, 0($sp)
    v1 = g_0024b468;  // Global at 0x0024b468 (gp-0x5c88)       // 0x0059f480: lw $v1, -0x5c88($gp)
    if (v1 == v0) goto label_0x59f494;                          // 0x0059f484: beq $v1, $v0, 0x59f494
    v0 = -1;                                                    // 0x0059f488: addiu $v0, $zero, -1
    goto label_0x59f4d0;                                        // 0x0059f48c: b 0x59f4d0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0059f490: ld $ra, 0x10($sp)
label_0x59f494:
    s0 = *(int32_t*)(a0);                                       // 0x0059f494: lw $s0, 0($a0)
    a1 = g_0024b44c;  // Global at 0x0024b44c (gp-0x5ca4)       // 0x0059f498: lw $a1, -0x5ca4($gp)
    func_00595ed0();  // 595ed0                                 // 0x0059f49c: jal 0x595ed0
    a0 = 0;                                                     // 0x0059f4a0: move $a0, $zero
    func_00595c00();  // 595c00                                 // 0x0059f4a4: jal 0x595c00
    /* nop */                                                   // 0x0059f4a8: nop 
    a0 = s0;                                                    // 0x0059f4ac: move $a0, $s0
    func_0010ac68();  // 10ac68                                 // 0x0059f4b0: jal 0x10ac68
    a1 = v0;                                                    // 0x0059f4b4: move $a1, $v0
    func_00594ef0();  // 594ef0                                 // 0x0059f4b8: jal 0x594ef0
    /* nop */                                                   // 0x0059f4bc: nop 
    v1 = 1;                                                     // 0x0059f4c0: addiu $v1, $zero, 1
    v0 = 0;                                                     // 0x0059f4c4: move $v0, $zero
    g_0024b468 = v1;  // Global at 0x0024b468 (gp-0x5c88)       // 0x0059f4c8: sw $v1, -0x5c88($gp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0059f4cc: ld $ra, 0x10($sp)
label_0x59f4d0:
    s0 = *(vec128_t*)(sp);                                      // 0x0059f4d0: lq $s0, 0($sp)
    return;                                                     // 0x0059f4d4: jr $ra
    sp = sp + 0x20;                                             // 0x0059f4d8: addiu $sp, $sp, 0x20
}