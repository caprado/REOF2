void func_005cad30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005cad30: addiu $sp, $sp, -0x10
    v0 = 2;                                                     // 0x005cad34: addiu $v0, $zero, 2
    *(uint64_t*)(sp) = ra;                                      // 0x005cad38: sd $ra, 0($sp)
    a1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cad3c: lw $a1, -0x5c0c($gp)
    a0 = *(int8_t*)((a1) + 0x160);                              // 0x005cad40: lb $a0, 0x160($a1)
    if (a0 == v0) goto label_0x5cadc8;                          // 0x005cad44: beq $a0, $v0, 0x5cadc8
    a2 = a1 + 0x160;                                            // 0x005cad48: addiu $a2, $a1, 0x160
    v1 = 1;                                                     // 0x005cad4c: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5cadb0;                          // 0x005cad50: beq $a0, $v1, 0x5cadb0
    /* nop */                                                   // 0x005cad54: nop 
    if (a0 == 0) goto label_0x5cad68;                           // 0x005cad58: beqz $a0, 0x5cad68
    /* nop */                                                   // 0x005cad5c: nop 
    goto label_0x5cadd0;                                        // 0x005cad60: b 0x5cadd0
    /* nop */                                                   // 0x005cad64: nop 
label_0x5cad68:
    v0 = *(int32_t*)((a1) + 0x168);                             // 0x005cad68: lw $v0, 0x168($a1)
    if (v0 == v1) goto label_0x5cad8c;                          // 0x005cad6c: beq $v0, $v1, 0x5cad8c
    /* nop */                                                   // 0x005cad70: nop 
    if (v0 == 0) goto label_0x5cad84;                           // 0x005cad74: beqz $v0, 0x5cad84
    /* nop */                                                   // 0x005cad78: nop 
    goto label_0x5cad90;                                        // 0x005cad7c: b 0x5cad90
    v0 = 0;                                                     // 0x005cad80: move $v0, $zero
label_0x5cad84:
    goto label_0x5cad98;                                        // 0x005cad84: b 0x5cad98
    *(uint8_t*)(a2) = v1;                                       // 0x005cad88: sb $v1, 0($a2)
label_0x5cad8c:
    v0 = 0;                                                     // 0x005cad8c: move $v0, $zero
label_0x5cad90:
    goto label_0x5cade0;                                        // 0x005cad90: b 0x5cade0
    ra = *(int64_t*)(sp);                                       // 0x005cad94: ld $ra, 0($sp)
label_0x5cad98:
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cad98: lw $v0, -0x5c0c($gp)
    func_001c7310();  // 1c7310                                 // 0x005cad9c: jal 0x1c7310
    a0 = *(int32_t*)((v0) + 0x178);                             // 0x005cada0: lw $a0, 0x178($v0)
    v1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005cada4: lw $v1, -0x5c0c($gp)
    goto label_0x5cadd0;                                        // 0x005cada8: b 0x5cadd0
    *(uint32_t*)((v1) + 0x17c) = v0;                            // 0x005cadac: sw $v0, 0x17c($v1)
label_0x5cadb0:
    func_005cadf0();  // 5cadf0                                 // 0x005cadb0: jal 0x5cadf0
    /* nop */                                                   // 0x005cadb4: nop 
    if (v0 != 0) goto label_0x5cadd0;                           // 0x005cadb8: bnez $v0, 0x5cadd0
    /* nop */                                                   // 0x005cadbc: nop 
    goto label_0x5caddc;                                        // 0x005cadc0: b 0x5caddc
    v0 = 0;                                                     // 0x005cadc4: move $v0, $zero
label_0x5cadc8:
    goto label_0x5caddc;                                        // 0x005cadc8: b 0x5caddc
    v0 = 0;                                                     // 0x005cadcc: move $v0, $zero
label_0x5cadd0:
    func_001bfb70();  // 1bfb70                                 // 0x005cadd0: jal 0x1bfb70
    /* nop */                                                   // 0x005cadd4: nop 
    v0 = 1;                                                     // 0x005cadd8: addiu $v0, $zero, 1
label_0x5caddc:
    ra = *(int64_t*)(sp);                                       // 0x005caddc: ld $ra, 0($sp)
label_0x5cade0:
    return;                                                     // 0x005cade0: jr $ra
    sp = sp + 0x10;                                             // 0x005cade4: addiu $sp, $sp, 0x10
}