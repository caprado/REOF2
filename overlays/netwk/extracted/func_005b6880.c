void func_005b6880() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x220;                                           // 0x005b6880: addiu $sp, $sp, -0x220
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005b6884: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b6888: sq $s0, 0($sp)
    a0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b688c: lw $a0, -0x5ddc($gp)
    v1 = *(int8_t*)((a0) + 0x3a);                               // 0x005b6890: lb $v1, 0x3a($a0)
    if (v1 != 0) goto label_0x5b697c;                           // 0x005b6894: bnez $v1, 0x5b697c
    a1 = a0 + 0x460;                                            // 0x005b6898: addiu $a1, $a0, 0x460
    func_0010ac68();  // 10ac68                                 // 0x005b689c: jal 0x10ac68
    a0 = sp + 0x120;                                            // 0x005b68a0: addiu $a0, $sp, 0x120
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b68a4: lw $v0, -0x5ddc($gp)
    a0 = v0 + 0x460;                                            // 0x005b68a8: addiu $a0, $v0, 0x460
    func_00594e30();  // 594e30                                 // 0x005b68ac: jal 0x594e30
    a1 = v0 + 0x560;                                            // 0x005b68b0: addiu $a1, $v0, 0x560
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b68b4: lw $v0, -0x5ddc($gp)
    a0 = v0 + 0x460;                                            // 0x005b68b8: addiu $a0, $v0, 0x460
    func_00594ca0();  // 594ca0                                 // 0x005b68bc: jal 0x594ca0
    a1 = v0 + 0x560;                                            // 0x005b68c0: addiu $a1, $v0, 0x560
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b68c4: lw $v1, -0x5ddc($gp)
    a0 = sp + 0x20;                                             // 0x005b68c8: addiu $a0, $sp, 0x20
    *(uint32_t*)((v1) + 0x154) = v0;                            // 0x005b68cc: sw $v0, 0x154($v1)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b68d0: lw $v0, -0x5ddc($gp)
    func_0010ac68();  // 10ac68                                 // 0x005b68d4: jal 0x10ac68
    a1 = v0 + 0x460;                                            // 0x005b68d8: addiu $a1, $v0, 0x460
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b68dc: lw $v0, -0x5ddc($gp)
    a1 = sp + 0x120;                                            // 0x005b68e0: addiu $a1, $sp, 0x120
    func_0010ab20();  // 10ab20                                 // 0x005b68e4: jal 0x10ab20
    a0 = v0 + 0x460;                                            // 0x005b68e8: addiu $a0, $v0, 0x460
    if (v0 == 0) goto label_0x5b697c;                           // 0x005b68ec: beqz $v0, 0x5b697c
    /* nop */                                                   // 0x005b68f0: nop 
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b68f4: lw $v1, -0x5ddc($gp)
    v1 = *(int32_t*)((v1) + 0x154);                             // 0x005b68f8: lw $v1, 0x154($v1)
    if (v1 == 0) goto label_0x5b697c;                           // 0x005b68fc: beqz $v1, 0x5b697c
    s0 = 0;                                                     // 0x005b6900: move $s0, $zero
    goto label_0x5b6974;                                        // 0x005b6904: b 0x5b6974
    v1 = (s0 < 0x100) ? 1 : 0;                                  // 0x005b6908: slti $v1, $s0, 0x100
label_0x5b690c:
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b690c: lw $v0, -0x5ddc($gp)
    a0 = v0 + 0x460;                                            // 0x005b6910: addiu $a0, $v0, 0x460
    func_00594ca0();  // 594ca0                                 // 0x005b6914: jal 0x594ca0
    a1 = v0 + 0x560;                                            // 0x005b6918: addiu $a1, $v0, 0x560
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b691c: lw $v1, -0x5ddc($gp)
    a1 = sp + 0x120;                                            // 0x005b6920: addiu $a1, $sp, 0x120
    *(uint32_t*)((v1) + 0x154) = v0;                            // 0x005b6924: sw $v0, 0x154($v1)
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b6928: lw $v0, -0x5ddc($gp)
    func_0010ab20();  // 10ab20                                 // 0x005b692c: jal 0x10ab20
    a0 = v0 + 0x460;                                            // 0x005b6930: addiu $a0, $v0, 0x460
    if (v0 == 0) goto label_0x5b697c;                           // 0x005b6934: beqz $v0, 0x5b697c
    /* nop */                                                   // 0x005b6938: nop 
    a0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b693c: lw $a0, -0x5ddc($gp)
    v1 = *(int32_t*)((a0) + 0x154);                             // 0x005b6940: lw $v1, 0x154($a0)
    if (v1 == 0) goto label_0x5b697c;                           // 0x005b6944: beqz $v1, 0x5b697c
    /* nop */                                                   // 0x005b6948: nop 
    a0 = a0 + 0x460;                                            // 0x005b694c: addiu $a0, $a0, 0x460
    func_0010ab20();  // 10ab20                                 // 0x005b6950: jal 0x10ab20
    a1 = sp + 0x20;                                             // 0x005b6954: addiu $a1, $sp, 0x20
    if (v0 != 0) goto label_0x5b696c;                           // 0x005b6958: bnez $v0, 0x5b696c
    /* nop */                                                   // 0x005b695c: nop 
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b6960: lw $v1, -0x5ddc($gp)
    goto label_0x5b697c;                                        // 0x005b6964: b 0x5b697c
    *(uint32_t*)((v1) + 0x154) = 0;                             // 0x005b6968: sw $zero, 0x154($v1)
label_0x5b696c:
    s0 = s0 + 1;                                                // 0x005b696c: addiu $s0, $s0, 1
    v1 = (s0 < 0x100) ? 1 : 0;                                  // 0x005b6970: slti $v1, $s0, 0x100
label_0x5b6974:
    if (v1 != 0) goto label_0x5b690c;                           // 0x005b6974: bnez $v1, 0x5b690c
    /* nop */                                                   // 0x005b6978: nop 
label_0x5b697c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b697c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b6980: lq $s0, 0($sp)
    return;                                                     // 0x005b6984: jr $ra
    sp = sp + 0x220;                                            // 0x005b6988: addiu $sp, $sp, 0x220
}