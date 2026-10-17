void func_006d9400() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a2 & 0x80;                                             // 0x006d9400: andi $v0, $a2, 0x80
    if (v0 != 0) goto label_0x6d9414;                           // 0x006d9404: bnez $v0, 0x6d9414
    t1 = a0;                                                    // 0x006d9408: move $t1, $a0
label_0x6d940c:
    return;                                                     // 0x006d940c: jr $ra
    v0 = 2;                                                     // 0x006d9410: addiu $v0, $zero, 2
label_0x6d9414:
    v0 = a2 & 0xf;                                              // 0x006d9414: andi $v0, $a2, 0xf
    v1 = 1;                                                     // 0x006d9418: addiu $v1, $zero, 1
    v0 = v0 << 3;                                               // 0x006d941c: sll $v0, $v0, 3
    v0 = v0 + 0x48;                                             // 0x006d9420: addiu $v0, $v0, 0x48
    if (a1 == v1) goto label_0x6d9464;                          // 0x006d9424: beq $a1, $v1, 0x6d9464
    a2 = t1 + v0;                                               // 0x006d9428: addu $a2, $t1, $v0
    v0 = (a1 < 2) ? 1 : 0;                                      // 0x006d942c: slti $v0, $a1, 2
    if (v0 == 0) { v0 = 2; goto label_0x6d9448; }               // 0x006d9430: beqzl $v0, 0x6d9448
    /* (delay slot executed only when the branch above is taken) */  // 0x006d9434: addiu $v0, $zero, 2
    if (a1 == 0) goto label_0x6d9458;                           // 0x006d9438: beqz $a1, 0x6d9458
    v0 = t0 << 8;                                               // 0x006d943c: sll $v0, $t0, 8
    goto label_0x6d940c;                                        // 0x006d9440: b 0x6d940c
    /* nop */                                                   // 0x006d9444: nop 
label_0x6d9448:
    if (a1 == v0) { a0 = *(int32_t*)((t1) + 0x20); goto label_0x6d9480; }  // 0x006d9448: beql $a1, $v0, 0x6d9480
    /* (delay slot executed only when the branch above is taken) */  // 0x006d944c: lw $a0, 0x20($t1)
    goto label_0x6d940c;                                        // 0x006d9450: b 0x6d940c
    /* nop */                                                   // 0x006d9454: nop 
label_0x6d9458:
    v0 = a3 | v0;                                               // 0x006d9458: or $v0, $a3, $v0
    goto label_0x6d949c;                                        // 0x006d945c: b 0x6d949c
    *(uint64_t*)(a2) = v0;                                      // 0x006d9460: sd $v0, 0($a2)
label_0x6d9464:
    v0 = t0 << 8;                                               // 0x006d9464: sll $v0, $t0, 8
    v1 = *(uint16_t*)(a2);                                      // 0x006d9468: lhu $v1, 0($a2)
    v0 = a3 | v0;                                               // 0x006d946c: or $v0, $a3, $v0
    v0 = v0 << 0x10;  // 64-bit                                 // 0x006d9470: dsll $v0, $v0, 0x10
    v1 = v1 | v0;                                               // 0x006d9474: or $v1, $v1, $v0
    goto label_0x6d949c;                                        // 0x006d9478: b 0x6d949c
    *(uint64_t*)(a2) = v1;                                      // 0x006d947c: sd $v1, 0($a2)
label_0x6d9480:
    v1 = *(int32_t*)((t1) + 0x1c);                              // 0x006d9480: lw $v1, 0x1c($t1)
    v0 = a0 << 3;                                               // 0x006d9484: sll $v0, $a0, 3
    v0 = v0 + v1;                                               // 0x006d9488: addu $v0, $v0, $v1
    a0 = a0 + 1;                                                // 0x006d948c: addiu $a0, $a0, 1
    v1 = *(int64_t*)(v0);                                       // 0x006d9490: ld $v1, 0($v0)
    *(uint64_t*)(a2) = v1;                                      // 0x006d9494: sd $v1, 0($a2)
    *(uint32_t*)((t1) + 0x20) = a0;                             // 0x006d9498: sw $a0, 0x20($t1)
label_0x6d949c:
    return;                                                     // 0x006d949c: jr $ra
    v0 = 0;                                                     // 0x006d94a0: move $v0, $zero
}