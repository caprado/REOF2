/** @category game/entity @status complete @author caprado */
void func_0055efb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = 0;                                                     // 0x0055efb0: move $a2, $zero
    goto label_0x55efcc;                                        // 0x0055efb4: b 0x55efcc
    a1 = 1;                                                     // 0x0055efb8: addiu $a1, $zero, 1
label_0x55efbc:
    v1 = a0 + v1;                                               // 0x0055efbc: addu $v1, $a0, $v1
    a2 = a2 + 1;                                                // 0x0055efc0: addiu $a2, $a2, 1
    *(uint8_t*)((v1) + 0x1f0) = a1;                             // 0x0055efc4: sb $a1, 0x1f0($v1)
    *(uint8_t*)((v1) + 0x370) = a1;                             // 0x0055efc8: sb $a1, 0x370($v1)
label_0x55efcc:
    v1 = *(uint8_t*)((a0) + 0x522);                             // 0x0055efcc: lbu $v1, 0x522($a0)
    v1 = ((unsigned)a2 < (unsigned)v1) ? 1 : 0;                 // 0x0055efd0: sltu $v1, $a2, $v1
    if (v1 != 0) goto label_0x55efbc;                           // 0x0055efd4: bnez $v1, 0x55efbc
    v1 = a2 << 5;                                               // 0x0055efd8: sll $v1, $a2, 5
    return;                                                     // 0x0055efdc: jr $ra
}