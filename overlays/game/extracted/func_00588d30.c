/** @category game/state @status complete @author caprado */
void func_00588d30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = a0 & 0xff;                                             // 0x00588d30: andi $a0, $a0, 0xff
    v0 = 0x39 << 16;                                            // 0x00588d34: lui $v0, 0x39
    v1 = a0 << 4;                                               // 0x00588d38: sll $v1, $a0, 4
    v0 = 0x00397b40;  // v0 + 0x7b40                            // 0x00588d3c: addiu $v0, $v0, 0x7b40
    v1 = v1 - a0;                                               // 0x00588d40: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x00588d44: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x00588d48: addu $v1, $v0, $v1
    v0 = *(int8_t*)(v1);                                        // 0x00588d4c: lb $v0, 0($v1)
    if (v0 != 0) goto label_0x588d60;                           // 0x00588d50: bnez $v0, 0x588d60
    v0 = 0;                                                     // 0x00588d54: move $v0, $zero
    goto label_0x588d98;                                        // 0x00588d58: b 0x588d98
    /* nop */                                                   // 0x00588d5c: nop 
label_0x588d60:
    a0 = *(uint8_t*)((v1) + 0x2b);                              // 0x00588d60: lbu $a0, 0x2b($v1)
    v0 = 0xff;                                                  // 0x00588d64: addiu $v0, $zero, 0xff
    if (a0 != v0) goto label_0x588d78;                          // 0x00588d68: bne $a0, $v0, 0x588d78
    v0 = 0;                                                     // 0x00588d6c: move $v0, $zero
    goto label_0x588d98;                                        // 0x00588d70: b 0x588d98
    /* nop */                                                   // 0x00588d74: nop 
label_0x588d78:
    v1 = a0 << 1;                                               // 0x00588d78: sll $v1, $a0, 1
    v0 = 0x76 << 16;                                            // 0x00588d7c: lui $v0, 0x76
    v1 = v1 + a0;                                               // 0x00588d80: addu $v1, $v1, $a0
    v0 = 0x0075d100;  // v0 + -0x2f00                           // 0x00588d84: addiu $v0, $v0, -0x2f00
    v1 = v1 << 3;                                               // 0x00588d88: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x00588d8c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00588d90: lw $v0, 0($v0)
    v0 = a1 & v0;                                               // 0x00588d94: and $v0, $a1, $v0
label_0x588d98:
    return;                                                     // 0x00588d98: jr $ra
}