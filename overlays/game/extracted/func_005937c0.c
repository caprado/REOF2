void func_005937c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005937c0: addiu $sp, $sp, -0x20
    v1 = 3;                                                     // 0x005937c4: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005937c8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005937cc: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005937d0: move $s0, $a0
    a0 = *(uint8_t*)((a0) + 0xfd4);                             // 0x005937d4: lbu $a0, 0xfd4($a0)
    if (a0 == v1) goto label_0x59387c;                          // 0x005937d8: beq $a0, $v1, 0x59387c
    v1 = 2;                                                     // 0x005937dc: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x593868;                          // 0x005937e0: beq $a0, $v1, 0x593868
    /* nop */                                                   // 0x005937e4: nop 
    v1 = 1;                                                     // 0x005937e8: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x59380c;                          // 0x005937ec: beq $a0, $v1, 0x59380c
    /* nop */                                                   // 0x005937f0: nop 
    if (a0 == 0) goto label_0x593804;                           // 0x005937f4: beqz $a0, 0x593804
    /* nop */                                                   // 0x005937f8: nop 
    goto label_0x593884;                                        // 0x005937fc: b 0x593884
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00593800: ld $ra, 0x10($sp)
label_0x593804:
    v0 = a0 + 1;                                                // 0x00593804: addiu $v0, $a0, 1
    *(uint8_t*)((s0) + 0xfd4) = v0;                             // 0x00593808: sb $v0, 0xfd4($s0)
label_0x59380c:
    v0 = *(uint8_t*)((s0) + 0xfd4);                             // 0x0059380c: lbu $v0, 0xfd4($s0)
    v0 = v0 + 1;                                                // 0x00593810: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xfd4) = v0;                             // 0x00593814: sb $v0, 0xfd4($s0)
    v0 = *(int8_t*)((s0) + 0x1167);                             // 0x00593818: lb $v0, 0x1167($s0)
    if (v0 != 0) goto label_0x59384c;                           // 0x0059381c: bnez $v0, 0x59384c
    v1 = 1;                                                     // 0x00593820: addiu $v1, $zero, 1
    v1 = 1;                                                     // 0x00593824: addiu $v1, $zero, 1
    v0 = 0x48;                                                  // 0x00593828: addiu $v0, $zero, 0x48
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0059382c: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x00593830: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00593834: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00593838: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0059383c: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00593840: sb $zero, 0xb($s0)
    goto label_0x59386c;                                        // 0x00593844: b 0x59386c
    a0 = s0;                                                    // 0x00593848: move $a0, $s0
label_0x59384c:
    v0 = 0x49;                                                  // 0x0059384c: addiu $v0, $zero, 0x49
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00593850: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x00593854: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00593858: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0059385c: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00593860: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00593864: sb $zero, 0xb($s0)
label_0x593868:
    a0 = s0;                                                    // 0x00593868: move $a0, $s0
label_0x59386c:
    func_006407d0();  // 6407d0                                 // 0x0059386c: jal 0x6407d0
    /* nop */                                                   // 0x00593870: nop 
    goto label_0x593880;                                        // 0x00593874: b 0x593880
    /* nop */                                                   // 0x00593878: nop 
label_0x59387c:
    *(uint8_t*)((s0) + 0xfe8) = 0;                              // 0x0059387c: sb $zero, 0xfe8($s0)
label_0x593880:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00593880: ld $ra, 0x10($sp)
label_0x593884:
    s0 = *(vec128_t*)(sp);                                      // 0x00593884: lq $s0, 0($sp)
    return;                                                     // 0x00593888: jr $ra
    sp = sp + 0x20;                                             // 0x0059388c: addiu $sp, $sp, 0x20
}