void func_005bc6f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005bc6f0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005bc6f4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005bc6f8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005bc6fc: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x005bc700: move $s1, $a2
    a3 = *(int32_t*)(a0);                                       // 0x005bc704: lw $a3, 0($a0)
    if (a3 != 0) goto label_0x5bc720;                           // 0x005bc708: bnez $a3, 0x5bc720
    s0 = a0;                                                    // 0x005bc70c: move $s0, $a0
    v1 = -3;                                                    // 0x005bc710: addiu $v1, $zero, -3
    v0 = 0;                                                     // 0x005bc714: move $v0, $zero
    goto label_0x5bc75c;                                        // 0x005bc718: b 0x5bc75c
    *(uint8_t*)((s0) + 0xc) = v1;                               // 0x005bc71c: sb $v1, 0xc($s0)
label_0x5bc720:
    at = (a3 < s1) ? 1 : 0;                                     // 0x005bc720: slt $at, $a3, $s1
    if (at == 0) goto label_0x5bc730;                           // 0x005bc724: beqz $at, 0x5bc730
    /* nop */                                                   // 0x005bc728: nop 
    s1 = a3;                                                    // 0x005bc72c: move $s1, $a3
label_0x5bc730:
    v1 = *(int32_t*)((s0) + 4);                                 // 0x005bc730: lw $v1, 4($s0)
    a0 = a1;                                                    // 0x005bc734: move $a0, $a1
    v0 = *(int32_t*)((s0) + 0xa8);                              // 0x005bc738: lw $v0, 0xa8($s0)
    a2 = s1;                                                    // 0x005bc73c: move $a2, $s1
    v1 = v1 - a3;                                               // 0x005bc740: subu $v1, $v1, $a3
    func_00107ab8();  // 107ab8                                 // 0x005bc744: jal 0x107ab8
    a1 = v0 + v1;                                               // 0x005bc748: addu $a1, $v0, $v1
    v1 = *(int32_t*)(s0);                                       // 0x005bc74c: lw $v1, 0($s0)
    v0 = s1;                                                    // 0x005bc750: move $v0, $s1
    v1 = v1 - s1;                                               // 0x005bc754: subu $v1, $v1, $s1
    *(uint32_t*)(s0) = v1;                                      // 0x005bc758: sw $v1, 0($s0)
label_0x5bc75c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005bc75c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005bc760: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005bc764: lq $s0, 0($sp)
    return;                                                     // 0x005bc768: jr $ra
    sp = sp + 0x30;                                             // 0x005bc76c: addiu $sp, $sp, 0x30
}