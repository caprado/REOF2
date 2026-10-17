void func_00584ae0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00584ae0: addiu $sp, $sp, -0x30
    at = 1 << 16;                                               // 0x00584ae4: lui $at, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00584ae8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00584aec: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00584af0: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00584af4: move $s1, $a0
    t0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00584af8: lw $t0, -0x5d74($gp)
    at = t0 + at;                                               // 0x00584afc: addu $at, $t0, $at
    v1 = *(uint8_t*)((at) + -0x276e);                           // 0x00584b00: lbu $v1, -0x276e($at)
    if (v1 == 0) goto label_0x584b1c;                           // 0x00584b04: beqz $v1, 0x584b1c
    s0 = a1;                                                    // 0x00584b08: move $s0, $a1
    func_005897e0();  // 5897e0                                 // 0x00584b0c: jal 0x5897e0
    /* nop */                                                   // 0x00584b10: nop 
    goto label_0x584bc4;                                        // 0x00584b14: b 0x584bc4
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00584b18: ld $ra, 0x20($sp)
label_0x584b1c:
    a1 = *(uint16_t*)(s1);                                      // 0x00584b1c: lhu $a1, 0($s1)
    a0 = a2 & 0xffff;                                           // 0x00584b20: andi $a0, $a2, 0xffff
    v1 = *(int8_t*)((t0) + 0x186);                              // 0x00584b24: lb $v1, 0x186($t0)
    a0 = a1 + a0;                                               // 0x00584b28: addu $a0, $a1, $a0
    if (v1 != 0) goto label_0x584b68;                           // 0x00584b2c: bnez $v1, 0x584b68
    a2 = a0 & 0xffff;                                           // 0x00584b30: andi $a2, $a0, 0xffff
    func_005844f0();  // 5844f0                                 // 0x00584b34: jal 0x5844f0
    a0 = *(int32_t*)(a3);                                       // 0x00584b38: lw $a0, 0($a3)
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00584b3c: lw $a0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00584b40: lui $at, 1
    v1 = *(uint16_t*)(s1);                                      // 0x00584b44: lhu $v1, 0($s1)
    a1 = v0 & 0xffff;                                           // 0x00584b48: andi $a1, $v0, 0xffff
    at = a0 + at;                                               // 0x00584b4c: addu $at, $a0, $at
    a0 = *(uint16_t*)((at) + -0x273c);                          // 0x00584b50: lhu $a0, -0x273c($at)
    a0 = a0 + a1;                                               // 0x00584b54: addu $a0, $a0, $a1
    a0 = a0 & 0xffff;                                           // 0x00584b58: andi $a0, $a0, 0xffff
    v1 = v1 + a0;                                               // 0x00584b5c: addu $v1, $v1, $a0
    goto label_0x584bc0;                                        // 0x00584b60: b 0x584bc0
    *(uint16_t*)(s1) = v1;                                      // 0x00584b64: sh $v1, 0($s1)
label_0x584b68:
    at = 1 << 16;                                               // 0x00584b68: lui $at, 1
    at = t0 + at;                                               // 0x00584b6c: addu $at, $t0, $at
    v1 = *(uint16_t*)((at) + -0x2744);                          // 0x00584b70: lhu $v1, -0x2744($at)
    if (v1 == 0) goto label_0x584bc0;                           // 0x00584b74: beqz $v1, 0x584bc0
    /* nop */                                                   // 0x00584b78: nop 
    a0 = *(uint16_t*)((t0) + 0x10);                             // 0x00584b7c: lhu $a0, 0x10($t0)
    v1 = a2 & 0xffff;                                           // 0x00584b80: andi $v1, $a2, 0xffff
    at = (a0 < v1) ? 1 : 0;                                     // 0x00584b84: slt $at, $a0, $v1
    if (at == 0) goto label_0x584bc0;                           // 0x00584b88: beqz $at, 0x584bc0
    a0 = a3;                                                    // 0x00584b8c: move $a0, $a3
    func_00584a30();  // 584a30                                 // 0x00584b90: jal 0x584a30
    /* nop */                                                   // 0x00584b94: nop 
    *(uint16_t*)(s1) = v0;                                      // 0x00584b98: sh $v0, 0($s1)
    at = 1 << 16;                                               // 0x00584b9c: lui $at, 1
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00584ba0: lw $v1, -0x5d74($gp)
    at = v1 + at;                                               // 0x00584ba4: addu $at, $v1, $at
    a0 = *(uint16_t*)((at) + -0x273a);                          // 0x00584ba8: lhu $a0, -0x273a($at)
    at = 1 << 16;                                               // 0x00584bac: lui $at, 1
    at = v1 + at;                                               // 0x00584bb0: addu $at, $v1, $at
    v1 = *(uint16_t*)((at) + -0x2742);                          // 0x00584bb4: lhu $v1, -0x2742($at)
    v1 = a0 + v1;                                               // 0x00584bb8: addu $v1, $a0, $v1
    *(uint16_t*)(s0) = v1;                                      // 0x00584bbc: sh $v1, 0($s0)
label_0x584bc0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00584bc0: ld $ra, 0x20($sp)
label_0x584bc4:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00584bc4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00584bc8: lq $s0, 0($sp)
    return;                                                     // 0x00584bcc: jr $ra
    sp = sp + 0x30;                                             // 0x00584bd0: addiu $sp, $sp, 0x30
}