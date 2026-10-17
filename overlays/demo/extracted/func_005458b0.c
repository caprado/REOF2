void func_005458b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005458b0: addiu $sp, $sp, -0x10
    v1 = 0xb;                                                   // 0x005458b4: addiu $v1, $zero, 0xb
    *(uint64_t*)(sp) = ra;                                      // 0x005458b8: sd $ra, 0($sp)
    a0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005458bc: lw $a0, -0x607c($gp)
    a0 = *(uint8_t*)((a0) + 8);                                 // 0x005458c0: lbu $a0, 8($a0)
    if (a0 == v1) goto label_0x5458f0;                          // 0x005458c4: beq $a0, $v1, 0x5458f0
    v1 = 0xa;                                                   // 0x005458c8: addiu $v1, $zero, 0xa
    if (a0 == v1) goto label_0x5458f0;                          // 0x005458cc: beq $a0, $v1, 0x5458f0
    /* nop */                                                   // 0x005458d0: nop 
    v1 = 5;                                                     // 0x005458d4: addiu $v1, $zero, 5
    if (a0 == v1) goto label_0x5458f0;                          // 0x005458d8: beq $a0, $v1, 0x5458f0
    v1 = 1;                                                     // 0x005458dc: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5458f8;                          // 0x005458e0: beq $a0, $v1, 0x5458f8
    /* nop */                                                   // 0x005458e4: nop 
    goto label_0x5458fc;                                        // 0x005458e8: b 0x5458fc
    a0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005458ec: lw $a0, -0x607c($gp)
label_0x5458f0:
    func_005466e0();  // 5466e0                                 // 0x005458f0: jal 0x5466e0
    /* nop */                                                   // 0x005458f4: nop 
label_0x5458f8:
    a0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x005458f8: lw $a0, -0x607c($gp)
label_0x5458fc:
    v1 = 2;                                                     // 0x005458fc: addiu $v1, $zero, 2
    a0 = *(uint8_t*)((a0) + 0x3d);                              // 0x00545900: lbu $a0, 0x3d($a0)
    if (a0 == v1) goto label_0x545928;                          // 0x00545904: beq $a0, $v1, 0x545928
    v1 = 1;                                                     // 0x00545908: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x545928;                          // 0x0054590c: beq $a0, $v1, 0x545928
    /* nop */                                                   // 0x00545910: nop 
    a0 = 0;                                                     // 0x00545914: move $a0, $zero
    a1 = 0;                                                     // 0x00545918: move $a1, $zero
    a2 = 0xf2;                                                  // 0x0054591c: addiu $a2, $zero, 0xf2
    func_00545700();  // 545700                                 // 0x00545920: jal 0x545700
    a3 = 0x80;                                                  // 0x00545924: addiu $a3, $zero, 0x80
label_0x545928:
    ra = *(int64_t*)(sp);                                       // 0x00545928: ld $ra, 0($sp)
    return;                                                     // 0x0054592c: jr $ra
    sp = sp + 0x10;                                             // 0x00545930: addiu $sp, $sp, 0x10
}