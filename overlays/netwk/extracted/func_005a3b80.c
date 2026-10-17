void func_005a3b80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005a3b80: addiu $sp, $sp, -0x20
    v1 = 0x63 << 16;                                            // 0x005a3b84: lui $v1, 0x63
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005a3b88: sd $ra, 0x10($sp)
    v1 = 0x0062e728;  // v1 + -0x18d8                           // 0x005a3b8c: addiu $v1, $v1, -0x18d8
    *(vec128_t*)(sp) = s0;                                      // 0x005a3b90: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005a3b94: move $s0, $a0
    a0 = *(int8_t*)((a0) + 3);                                  // 0x005a3b98: lb $a0, 3($a0)
    v1 = v1 + a0;                                               // 0x005a3b9c: addu $v1, $v1, $a0
    v1 = *(int8_t*)(v1);                                        // 0x005a3ba0: lb $v1, 0($v1)
    if (v1 != 0) goto label_0x5a3bb4;                           // 0x005a3ba4: bnez $v1, 0x5a3bb4
    /* nop */                                                   // 0x005a3ba8: nop 
    goto label_0x5a3c34;                                        // 0x005a3bac: b 0x5a3c34
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005a3bb0: sb $zero, 1($s0)
label_0x5a3bb4:
    func_00546630();  // 546630                                 // 0x005a3bb4: jal 0x546630
    /* nop */                                                   // 0x005a3bb8: nop 
    if (v0 == 0) goto label_0x5a3c30;                           // 0x005a3bbc: beqz $v0, 0x5a3c30
    v1 = 1;                                                     // 0x005a3bc0: addiu $v1, $zero, 1
    a0 = 0x63 << 16;                                            // 0x005a3bc4: lui $a0, 0x63
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005a3bc8: sb $v1, 1($s0)
    a3 = 0x60;                                                  // 0x005a3bcc: addiu $a3, $zero, 0x60
    t0 = *(uint8_t*)((s0) + 2);                                 // 0x005a3bd0: lbu $t0, 2($s0)
    a1 = 0x54;                                                  // 0x005a3bd4: addiu $a1, $zero, 0x54
    a2 = *(int8_t*)((s0) + 3);                                  // 0x005a3bd8: lb $a2, 3($s0)
    v1 = 0x63 << 16;                                            // 0x005a3bdc: lui $v1, 0x63
    a0 = 0x0062e738;  // a0 + -0x18c8                           // 0x005a3be0: addiu $a0, $a0, -0x18c8
    v1 = 0x0062e728;  // v1 + -0x18d8                           // 0x005a3be4: addiu $v1, $v1, -0x18d8
    if (t0 == 0) a3 = a1;                                       // 0x005a3be8: movz $a3, $a1, $t0
    a1 = a2 << 2;                                               // 0x005a3bec: sll $a1, $a2, 2
    a1 = a1 + a2;                                               // 0x005a3bf0: addu $a1, $a1, $a2
    a1 = a1 << 2;                                               // 0x005a3bf4: sll $a1, $a1, 2
    a1 = a3 + a1;                                               // 0x005a3bf8: addu $a1, $a3, $a1
    *(uint16_t*)((s0) + 0x28) = a1;                             // 0x005a3bfc: sh $a1, 0x28($s0)
    a1 = *(int8_t*)((s0) + 3);                                  // 0x005a3c00: lb $a1, 3($s0)
    a1 = a1 << 1;                                               // 0x005a3c04: sll $a1, $a1, 1
    a0 = a0 + a1;                                               // 0x005a3c08: addu $a0, $a0, $a1
    a0 = *(int16_t*)(a0);                                       // 0x005a3c0c: lh $a0, 0($a0)
    a0 = a0 + 4;                                                // 0x005a3c10: addiu $a0, $a0, 4
    *(uint16_t*)((s0) + 0x26) = a0;                             // 0x005a3c14: sh $a0, 0x26($s0)
    a0 = *(int8_t*)((s0) + 3);                                  // 0x005a3c18: lb $a0, 3($s0)
    v1 = v1 + a0;                                               // 0x005a3c1c: addu $v1, $v1, $a0
    v1 = *(int8_t*)(v1);                                        // 0x005a3c20: lb $v1, 0($v1)
    v1 = v1 + 0x63;                                             // 0x005a3c24: addiu $v1, $v1, 0x63
    goto label_0x5a3c34;                                        // 0x005a3c28: b 0x5a3c34
    *(uint16_t*)((s0) + 0x22) = v1;                             // 0x005a3c2c: sh $v1, 0x22($s0)
label_0x5a3c30:
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005a3c30: sb $zero, 1($s0)
label_0x5a3c34:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a3c34: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a3c38: lq $s0, 0($sp)
    return;                                                     // 0x005a3c3c: jr $ra
    sp = sp + 0x20;                                             // 0x005a3c40: addiu $sp, $sp, 0x20
}