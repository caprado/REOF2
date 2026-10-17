void func_0017cd38() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x21 << 16;                                            // 0x0017cd38: lui $v0, 0x21
    a2 = 0;                                                     // 0x0017cd3c: move $a2, $zero
    v0 = 0x002158a0;  // v0 + 0x58a0                            // 0x0017cd40: addiu $v0, $v0, 0x58a0
    a1 = g_002158a4;  // Global at 0x002158a4                   // 0x0017cd44: lw $a1, 4($v0)
    if (a1 <= 0) goto label_0x17cd7c;                           // 0x0017cd48: blez $a1, 0x17cd7c
    v0 = 0x002158b8;  // v0 + 0x18                              // 0x0017cd4c: addiu $v0, $v0, 0x18
    a0 = v0;                                                    // 0x0017cd50: move $a0, $v0
    /* nop */                                                   // 0x0017cd54: nop 
label_0x17cd58:
    v1 = *(int32_t*)(a0);                                       // 0x0017cd58: lw $v1, 0($a0)
    v0 = a0;                                                    // 0x0017cd5c: move $v0, $a0
    if (v1 == 0) goto label_0x17cd80;                           // 0x0017cd60: beqz $v1, 0x17cd80
    a0 = a0 + 0x90;                                             // 0x0017cd64: addiu $a0, $a0, 0x90
    a2 = a2 + 1;                                                // 0x0017cd68: addiu $a2, $a2, 1
    v0 = (a2 < a1) ? 1 : 0;                                     // 0x0017cd6c: slt $v0, $a2, $a1
    /* nop */                                                   // 0x0017cd70: nop 
    if (v0 != 0) goto label_0x17cd58;                           // 0x0017cd74: bnez $v0, 0x17cd58
    /* nop */                                                   // 0x0017cd78: nop 
label_0x17cd7c:
    v0 = 0;                                                     // 0x0017cd7c: move $v0, $zero
label_0x17cd80:
    return;                                                     // 0x0017cd80: jr $ra
}