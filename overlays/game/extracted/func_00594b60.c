/** @category game/state @status complete @author caprado */
void func_00594b60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x3b << 16;                                            // 0x00594b60: lui $v1, 0x3b
    a1 = a1 & 0xff;                                             // 0x00594b64: andi $a1, $a1, 0xff
    a2 = 0;                                                     // 0x00594b68: move $a2, $zero
    goto label_0x594b98;                                        // 0x00594b6c: b 0x594b98
    v1 = 0x003b31d0;  // v1 + 0x31d0                            // 0x00594b70: addiu $v1, $v1, 0x31d0
label_0x594b74:
    a0 = *(uint8_t*)((a0) + 0x166);                             // 0x00594b74: lbu $a0, 0x166($a0)
    a2 = a2 + 1;                                                // 0x00594b78: addiu $a2, $a2, 1
    v0 = a0 << 4;                                               // 0x00594b7c: sll $v0, $a0, 4
    a0 = v0 + a0;                                               // 0x00594b80: addu $a0, $v0, $a0
    v0 = a0 << 2;                                               // 0x00594b84: sll $v0, $a0, 2
    v0 = v0 - a0;                                               // 0x00594b88: subu $v0, $v0, $a0
    v0 = v0 << 3;                                               // 0x00594b8c: sll $v0, $v0, 3
    v0 = v1 + v0;                                               // 0x00594b90: addu $v0, $v1, $v0
    a0 = v0 + 0x30;                                             // 0x00594b94: addiu $a0, $v0, 0x30
label_0x594b98:
    v0 = (a2 < a1) ? 1 : 0;                                     // 0x00594b98: slt $v0, $a2, $a1
    if (v0 != 0) goto label_0x594b74;                           // 0x00594b9c: bnez $v0, 0x594b74
    v0 = a0;                                                    // 0x00594ba0: move $v0, $a0
    return;                                                     // 0x00594ba4: jr $ra
}