/** @category game/entity @status complete @author caprado */
void func_00622b10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00622b10: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00622b14: sd $ra, 0($sp)
    v0 = *(int32_t*)((a0) + 0xbb8);                             // 0x00622b18: lw $v0, 0xbb8($a0)
    v0 = v0 & 0x20;                                             // 0x00622b1c: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x622b84;                           // 0x00622b20: beqz $v0, 0x622b84
    a2 = a1 & 0xff;                                             // 0x00622b24: andi $a2, $a1, 0xff
    if (a2 != 0) goto label_0x622b84;                           // 0x00622b28: bnez $a2, 0x622b84
    /* nop */                                                   // 0x00622b2c: nop 
    v0 = *(int32_t*)((a0) + 0xf90);                             // 0x00622b30: lw $v0, 0xf90($a0)
    v0 = v0 & 2;                                                // 0x00622b34: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x622b7c;                           // 0x00622b38: beqz $v0, 0x622b7c
    v0 = 0;                                                     // 0x00622b3c: move $v0, $zero
    v1 = 1;                                                     // 0x00622b40: addiu $v1, $zero, 1
    v0 = a2 << 1;                                               // 0x00622b44: sll $v0, $a2, 1
    v0 = v0 + a2;                                               // 0x00622b48: addu $v0, $v0, $a2
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x00622b4c: sb $v1, 8($a0)
    v1 = v0 << 3;                                               // 0x00622b50: sll $v1, $v0, 3
    v0 = 0x72 << 16;                                            // 0x00622b54: lui $v0, 0x72
    v0 = 0x0071eb3a;  // v0 + -0x14c6                           // 0x00622b58: addiu $v0, $v0, -0x14c6
    v0 = v0 + v1;                                               // 0x00622b5c: addu $v0, $v0, $v1
    v0 = *(uint16_t*)(v0);                                      // 0x00622b60: lhu $v0, 0($v0)
    *(uint8_t*)((a0) + 9) = v0;                                 // 0x00622b64: sb $v0, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x00622b68: sb $zero, 0xa($a0)
    func_0063b140();  // 63b140                                 // 0x00622b6c: jal 0x63b140
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x00622b70: sb $zero, 0xb($a0)
    goto label_0x622bd0;                                        // 0x00622b74: b 0x622bd0
    v0 = 1;                                                     // 0x00622b78: addiu $v0, $zero, 1
label_0x622b7c:
    goto label_0x622bd4;                                        // 0x00622b7c: b 0x622bd4
    ra = *(int64_t*)(sp);                                       // 0x00622b80: ld $ra, 0($sp)
label_0x622b84:
    v0 = *(int32_t*)((a0) + 0xf90);                             // 0x00622b84: lw $v0, 0xf90($a0)
    v0 = v0 & 2;                                                // 0x00622b88: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x622bd0;                           // 0x00622b8c: beqz $v0, 0x622bd0
    v0 = 0;                                                     // 0x00622b90: move $v0, $zero
    v0 = 1;                                                     // 0x00622b94: addiu $v0, $zero, 1
    v1 = a1 & 0xff;                                             // 0x00622b98: andi $v1, $a1, 0xff
    *(uint8_t*)((a0) + 8) = v0;                                 // 0x00622b9c: sb $v0, 8($a0)
    v0 = v1 << 1;                                               // 0x00622ba0: sll $v0, $v1, 1
    v1 = v0 + v1;                                               // 0x00622ba4: addu $v1, $v0, $v1
    v0 = 0x72 << 16;                                            // 0x00622ba8: lui $v0, 0x72
    v1 = v1 << 3;                                               // 0x00622bac: sll $v1, $v1, 3
    v0 = 0x0071eb42;  // v0 + -0x14be                           // 0x00622bb0: addiu $v0, $v0, -0x14be
    v0 = v0 + v1;                                               // 0x00622bb4: addu $v0, $v0, $v1
    v0 = *(uint16_t*)(v0);                                      // 0x00622bb8: lhu $v0, 0($v0)
    *(uint8_t*)((a0) + 9) = v0;                                 // 0x00622bbc: sb $v0, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x00622bc0: sb $zero, 0xa($a0)
    func_0063b140();  // 63b140                                 // 0x00622bc4: jal 0x63b140
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x00622bc8: sb $zero, 0xb($a0)
    v0 = 1;                                                     // 0x00622bcc: addiu $v0, $zero, 1
label_0x622bd0:
    ra = *(int64_t*)(sp);                                       // 0x00622bd0: ld $ra, 0($sp)
label_0x622bd4:
    return;                                                     // 0x00622bd4: jr $ra
    sp = sp + 0x10;                                             // 0x00622bd8: addiu $sp, $sp, 0x10
}