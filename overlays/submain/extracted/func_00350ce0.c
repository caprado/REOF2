/** @category game/ui @status complete @author caprado */
void func_00350ce0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x31 << 16;                                            // 0x00350ce0: lui $v0, 0x31
    a0 = a0 & 0xff;                                             // 0x00350ce4: andi $a0, $a0, 0xff
    v0 = 0x00311e00;  // v0 + 0x1e00                            // 0x00350ce8: addiu $v0, $v0, 0x1e00
    v0 = v0 + a0;                                               // 0x00350cec: addu $v0, $v0, $a0
    a2 = *(uint8_t*)(v0);                                       // 0x00350cf0: lbu $a2, 0($v0)
    if (a2 != 0) goto label_0x350d04;                           // 0x00350cf4: bnez $a2, 0x350d04
    v0 = 0x31 << 16;                                            // 0x00350cf8: lui $v0, 0x31
    goto label_0x350dac;                                        // 0x00350cfc: b 0x350dac
    v0 = 0;                                                     // 0x00350d00: move $v0, $zero
label_0x350d04:
    v1 = a0 << 3;                                               // 0x00350d04: sll $v1, $a0, 3
    v0 = 0x00311d30;  // v0 + 0x1d30                            // 0x00350d08: addiu $v0, $v0, 0x1d30
    t1 = 0;                                                     // 0x00350d0c: move $t1, $zero
    t0 = v0 + v1;                                               // 0x00350d10: addu $t0, $v0, $v1
    t2 = 0;                                                     // 0x00350d14: move $t2, $zero
    v0 = v0 + a0;                                               // 0x00350d18: addu $v0, $v0, $a0
    a3 = *(uint8_t*)((v0) + 0xd0);                              // 0x00350d1c: lbu $a3, 0xd0($v0)
    goto label_0x350d50;                                        // 0x00350d20: b 0x350d50
    a0 = 1;                                                     // 0x00350d24: addiu $a0, $zero, 1
label_0x350d28:
    v0 = t2 & 0x1f;                                             // 0x00350d28: andi $v0, $t2, 0x1f
    a1 = v1 << 2;                                               // 0x00350d2c: sll $a1, $v1, 2
    v1 = a0 << v0;                                              // 0x00350d30: sllv $v1, $a0, $v0
    v0 = t0 + a1;                                               // 0x00350d34: addu $v0, $t0, $a1
    v0 = *(int32_t*)((v0) + 0x50);                              // 0x00350d38: lw $v0, 0x50($v0)
    v0 = v0 & v1;                                               // 0x00350d3c: and $v0, $v0, $v1
    if (v0 == 0) goto label_0x350d4c;                           // 0x00350d40: beqz $v0, 0x350d4c
    v0 = t1 + 1;                                                // 0x00350d44: addiu $v0, $t1, 1
    t1 = v0 & 0xff;                                             // 0x00350d48: andi $t1, $v0, 0xff
label_0x350d4c:
    t2 = t2 + 1;                                                // 0x00350d4c: addiu $t2, $t2, 1
label_0x350d50:
    v0 = (t2 < a3) ? 1 : 0;                                     // 0x00350d50: slt $v0, $t2, $a3
    if (v0 != 0) goto label_0x350d28;                           // 0x00350d54: bnez $v0, 0x350d28
    v1 = t2 >> 5;                                               // 0x00350d58: sra $v1, $t2, 5
    v1 = t1 & 0xff;                                             // 0x00350d5c: andi $v1, $t1, 0xff
    v0 = v1 << 2;                                               // 0x00350d60: sll $v0, $v1, 2
    v1 = v0 + v1;                                               // 0x00350d64: addu $v1, $v0, $v1
    v0 = v1 << 2;                                               // 0x00350d68: sll $v0, $v1, 2
    v0 = v1 + v0;                                               // 0x00350d6c: addu $v0, $v1, $v0
    v0 = v0 << 2;                                               // 0x00350d70: sll $v0, $v0, 2
    lo = v0 / a2; hi = v0 % a2;                                 // 0x00350d74: div $zero, $v0, $a2
    /* nop */                                                   // 0x00350d78: nop 
    /* nop */                                                   // 0x00350d7c: nop 
    v0 = lo;                                                    // 0x00350d80: mflo $v0
    v0 = v0 & 0xff;                                             // 0x00350d84: andi $v0, $v0, 0xff
    if (v0 >= 0) goto label_0x350d98;                           // 0x00350d88: bgez $v0, 0x350d98
    at = (v0 < 0x65) ? 1 : 0;                                   // 0x00350d8c: slti $at, $v0, 0x65
    goto label_0x350da8;                                        // 0x00350d90: b 0x350da8
    v0 = 0;                                                     // 0x00350d94: move $v0, $zero
label_0x350d98:
    if (at != 0) goto label_0x350da8;                           // 0x00350d98: bnez $at, 0x350da8
    /* nop */                                                   // 0x00350d9c: nop 
    goto label_0x350da8;                                        // 0x00350da0: b 0x350da8
    v0 = 0x64;                                                  // 0x00350da4: addiu $v0, $zero, 0x64
label_0x350da8:
    v0 = v0 & 0xff;                                             // 0x00350da8: andi $v0, $v0, 0xff
label_0x350dac:
    return;                                                     // 0x00350dac: jr $ra
}