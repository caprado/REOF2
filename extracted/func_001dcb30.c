void func_001dcb30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x33 << 16;                                            // 0x001dcb30: lui $v1, 0x33
    v0 = 0x33 << 16;                                            // 0x001dcb34: lui $v0, 0x33
    a3 = g_0032ff58;  // Global at 0x0032ff58                   // 0x001dcb38: lw $a3, -0xa8($v0)
    t0 = 0x00330000;  // v1 + 0                                 // 0x001dcb3c: addiu $t0, $v1, 0
    a0 = g_00330000;  // Global at 0x00330000                   // 0x001dcb40: lbu $a0, 0($v1)
    a1 = 0;                                                     // 0x001dcb44: move $a1, $zero
    *(uint32_t*)(a3) = a0;                                      // 0x001dcb48: sw $a0, 0($a3)
    v0 = g_00330001;  // Global at 0x00330001                   // 0x001dcb4c: lbu $v0, 1($t0)
    if (a0 == 0) goto label_0x1dcb80;                           // 0x001dcb50: beqz $a0, 0x1dcb80
    *(uint32_t*)((a3) + 4) = v0;                                // 0x001dcb54: sw $v0, 4($a3)
    a2 = a3 + 8;                                                // 0x001dcb58: addiu $a2, $a3, 8
    v0 = a1 + t0;                                               // 0x001dcb5c: addu $v0, $a1, $t0
label_0x1dcb60:
    a0 = a2 + a1;                                               // 0x001dcb60: addu $a0, $a2, $a1
    v1 = *(uint8_t*)((v0) + 2);                                 // 0x001dcb64: lbu $v1, 2($v0)
    a1 = a1 + 1;                                                // 0x001dcb68: addiu $a1, $a1, 1
    *(uint8_t*)(a0) = v1;                                       // 0x001dcb6c: sb $v1, 0($a0)
    v0 = *(int32_t*)(a3);                                       // 0x001dcb70: lw $v0, 0($a3)
    v0 = (a1 < v0) ? 1 : 0;                                     // 0x001dcb74: slt $v0, $a1, $v0
    if (v0 != 0) goto label_0x1dcb60;                           // 0x001dcb78: bnez $v0, 0x1dcb60
    v0 = a1 + t0;                                               // 0x001dcb7c: addu $v0, $a1, $t0
label_0x1dcb80:
    return;                                                     // 0x001dcb80: jr $ra
    v0 = 0;                                                     // 0x001dcb84: move $v0, $zero
}