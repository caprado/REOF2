void func_005bd910() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005bd910: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005bd914: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005bd918: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005bd91c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x005bd920: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x005bd924: sq $s0, 0($sp)
    s1 = s2 + 0x114;                                            // 0x005bd928: addiu $s1, $s2, 0x114
    goto label_0x5bd960;                                        // 0x005bd92c: b 0x5bd960
    s0 = 0;                                                     // 0x005bd930: move $s0, $zero
label_0x5bd934:
    v0 = s0 << 1;                                               // 0x005bd934: sll $v0, $s0, 1
    v1 = s1 + v1;                                               // 0x005bd938: addu $v1, $s1, $v1
    v0 = s1 + v0;                                               // 0x005bd93c: addu $v0, $s1, $v0
    a2 = *(int16_t*)(v0);                                       // 0x005bd940: lh $a2, 0($v0)
    a1 = *(int32_t*)((v1) + 0x20);                              // 0x005bd944: lw $a1, 0x20($v1)
    a3 = *(int16_t*)((s2) + 0x23e);                             // 0x005bd948: lh $a3, 0x23e($s2)
    func_00627430();  // 627430                                 // 0x005bd94c: jal 0x627430
    a0 = s2;                                                    // 0x005bd950: move $a0, $s2
    v1 = s2 + s0;                                               // 0x005bd954: addu $v1, $s2, $s0
    *(uint8_t*)((v1) + 0xf4) = v0;                              // 0x005bd958: sb $v0, 0xf4($v1)
    s0 = s0 + 1;                                                // 0x005bd95c: addiu $s0, $s0, 1
label_0x5bd960:
    v1 = *(uint8_t*)((s2) + 0x31);                              // 0x005bd960: lbu $v1, 0x31($s2)
    v1 = (s0 < v1) ? 1 : 0;                                     // 0x005bd964: slt $v1, $s0, $v1
    if (v1 != 0) goto label_0x5bd934;                           // 0x005bd968: bnez $v1, 0x5bd934
    v1 = s0 << 2;                                               // 0x005bd96c: sll $v1, $s0, 2
    v1 = *(int16_t*)((s2) + 0x10);                              // 0x005bd970: lh $v1, 0x10($s2)
    v1 = v1 + 2;                                                // 0x005bd974: addiu $v1, $v1, 2
    *(uint16_t*)((s2) + 0x10) = v1;                             // 0x005bd978: sh $v1, 0x10($s2)
    v1 = *(int16_t*)((s2) + 0xe);                               // 0x005bd97c: lh $v1, 0xe($s2)
    v1 = v1 + -2;                                               // 0x005bd980: addiu $v1, $v1, -2
    *(uint16_t*)((s2) + 0xe) = v1;                              // 0x005bd984: sh $v1, 0xe($s2)
    v1 = *(int16_t*)((s2) + 0xe);                               // 0x005bd988: lh $v1, 0xe($s2)
    if (v1 >= 0) goto label_0x5bd998;                           // 0x005bd98c: bgez $v1, 0x5bd998
    v1 = 2;                                                     // 0x005bd990: addiu $v1, $zero, 2
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x005bd994: sb $v1, 8($s2)
label_0x5bd998:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005bd998: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005bd99c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005bd9a0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005bd9a4: lq $s0, 0($sp)
    return;                                                     // 0x005bd9a8: jr $ra
    sp = sp + 0x40;                                             // 0x005bd9ac: addiu $sp, $sp, 0x40
}