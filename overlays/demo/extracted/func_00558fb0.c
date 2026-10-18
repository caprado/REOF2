/** @category game/ui @status complete @author caprado */
void func_00558fb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a1 << 2;                                               // 0x00558fb0: sll $v1, $a1, 2
    at = 0 | 0x8b40;                                            // 0x00558fb4: ori $at, $zero, 0x8b40
    v1 = v1 + a0;                                               // 0x00558fb8: addu $v1, $v1, $a0
    a2 = v1 + at;                                               // 0x00558fbc: addu $a2, $v1, $at
    t0 = *(int32_t*)(a2);                                       // 0x00558fc0: lw $t0, 0($a2)
    if (t0 <= 0) goto label_0x559040;                           // 0x00558fc4: blez $t0, 0x559040
    v1 = a1 << 7;                                               // 0x00558fc8: sll $v1, $a1, 7
    at = 0 | 0x8740;                                            // 0x00558fcc: ori $at, $zero, 0x8740
    v1 = a0 + v1;                                               // 0x00558fd0: addu $v1, $a0, $v1
    a1 = 0;                                                     // 0x00558fd4: move $a1, $zero
    goto label_0x558ff4;                                        // 0x00558fd8: b 0x558ff4
    a0 = v1 + at;                                               // 0x00558fdc: addu $a0, $v1, $at
label_0x558fe0:
    v1 = *(int32_t*)(a0);                                       // 0x00558fe0: lw $v1, 0($a0)
    if (v1 == a3) goto label_0x559000;                          // 0x00558fe4: beq $v1, $a3, 0x559000
    /* nop */                                                   // 0x00558fe8: nop 
    a0 = a0 + 4;                                                // 0x00558fec: addiu $a0, $a0, 4
    a1 = a1 + 1;                                                // 0x00558ff0: addiu $a1, $a1, 1
label_0x558ff4:
    v1 = (a1 < t0) ? 1 : 0;                                     // 0x00558ff4: slt $v1, $a1, $t0
    if (v1 != 0) goto label_0x558fe0;                           // 0x00558ff8: bnez $v1, 0x558fe0
    /* nop */                                                   // 0x00558ffc: nop 
label_0x559000:
    if (a1 != t0) goto label_0x559024;                          // 0x00559000: bne $a1, $t0, 0x559024
    v1 = t0 + -1;                                               // 0x00559004: addiu $v1, $t0, -1
    goto label_0x559040;                                        // 0x00559008: b 0x559040
    /* nop */                                                   // 0x0055900c: nop 
label_0x559010:
    v1 = *(int32_t*)((a0) + 4);                                 // 0x00559010: lw $v1, 4($a0)
    a1 = a1 + 1;                                                // 0x00559014: addiu $a1, $a1, 1
    *(uint32_t*)(a0) = v1;                                      // 0x00559018: sw $v1, 0($a0)
    a0 = a0 + 4;                                                // 0x0055901c: addiu $a0, $a0, 4
    v1 = t0 + -1;                                               // 0x00559020: addiu $v1, $t0, -1
label_0x559024:
    v1 = (a1 < v1) ? 1 : 0;                                     // 0x00559024: slt $v1, $a1, $v1
    if (v1 != 0) goto label_0x559010;                           // 0x00559028: bnez $v1, 0x559010
    v1 = -1;                                                    // 0x0055902c: addiu $v1, $zero, -1
    *(uint32_t*)(a0) = v1;                                      // 0x00559030: sw $v1, 0($a0)
    v1 = *(int32_t*)(a2);                                       // 0x00559034: lw $v1, 0($a2)
    v1 = v1 + -1;                                               // 0x00559038: addiu $v1, $v1, -1
    *(uint32_t*)(a2) = v1;                                      // 0x0055903c: sw $v1, 0($a2)
label_0x559040:
    return;                                                     // 0x00559040: jr $ra
}