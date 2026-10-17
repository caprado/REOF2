void func_005bc720() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005bc720: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005bc724: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005bc728: sq $s0, 0($sp)
    a2 = *(uint8_t*)((a0) + 8);                                 // 0x005bc72c: lbu $a2, 8($a0)
    s0 = a0;                                                    // 0x005bc730: move $s0, $a0
    a0 = 1;                                                     // 0x005bc734: addiu $a0, $zero, 1
    if (a2 != a0) goto label_0x5bc76c;                          // 0x005bc738: bne $a2, $a0, 0x5bc76c
    v1 = 2;                                                     // 0x005bc73c: addiu $v1, $zero, 2
    a1 = *(uint8_t*)((s0) + 9);                                 // 0x005bc740: lbu $a1, 9($s0)
    v1 = 2;                                                     // 0x005bc744: addiu $v1, $zero, 2
    if (a1 != v1) goto label_0x5bc768;                          // 0x005bc748: bne $a1, $v1, 0x5bc768
    /* nop */                                                   // 0x005bc74c: nop 
    func_001ae5c0();  // 1ae5c0                                 // 0x005bc750: jal 0x1ae5c0
    /* nop */                                                   // 0x005bc754: nop 
    v1 = v0 & 0xffff;                                           // 0x005bc758: andi $v1, $v0, 0xffff
    v1 = v1 & 1;                                                // 0x005bc75c: andi $v1, $v1, 1
    goto label_0x5bc7a0;                                        // 0x005bc760: b 0x5bc7a0
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x005bc764: sb $v1, 0xb($s0)
label_0x5bc768:
    v1 = 2;                                                     // 0x005bc768: addiu $v1, $zero, 2
label_0x5bc76c:
    if (a2 != v1) goto label_0x5bc7a0;                          // 0x005bc76c: bne $a2, $v1, 0x5bc7a0
    /* nop */                                                   // 0x005bc770: nop 
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x005bc774: lbu $a0, 9($s0)
    v1 = 1;                                                     // 0x005bc778: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x5bc7a0;                          // 0x005bc77c: bne $a0, $v1, 0x5bc7a0
    /* nop */                                                   // 0x005bc780: nop 
    a0 = *(uint8_t*)((s0) + 0xd24);                             // 0x005bc784: lbu $a0, 0xd24($s0)
    v1 = *(uint8_t*)((s0) + 0xd25);                             // 0x005bc788: lbu $v1, 0xd25($s0)
    a0 = a0 & 0xf;                                              // 0x005bc78c: andi $a0, $a0, 0xf
    a0 = a0 << 4;                                               // 0x005bc790: sll $a0, $a0, 4
    v1 = v1 & 0xf;                                              // 0x005bc794: andi $v1, $v1, 0xf
    v1 = a0 | v1;                                               // 0x005bc798: or $v1, $a0, $v1
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x005bc79c: sb $v1, 0xb($s0)
label_0x5bc7a0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005bc7a0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005bc7a4: lq $s0, 0($sp)
    return;                                                     // 0x005bc7a8: jr $ra
    sp = sp + 0x20;                                             // 0x005bc7ac: addiu $sp, $sp, 0x20
}