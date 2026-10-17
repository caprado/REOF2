void func_00545ee0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int32_t*)((a0) + 0x97c);                             // 0x00545ee0: lw $v1, 0x97c($a0)
    v1 = v1 + -1;                                               // 0x00545ee4: addiu $v1, $v1, -1
    *(uint32_t*)((a0) + 0x97c) = v1;                            // 0x00545ee8: sw $v1, 0x97c($a0)
    v1 = *(int32_t*)((a0) + 0x97c);                             // 0x00545eec: lw $v1, 0x97c($a0)
    if (v1 >= 0) goto label_0x545f4c;                           // 0x00545ef0: bgez $v1, 0x545f4c
    v1 = 0x1e;                                                  // 0x00545ef4: addiu $v1, $zero, 0x1e
    *(uint32_t*)((a0) + 0x97c) = v1;                            // 0x00545ef8: sw $v1, 0x97c($a0)
    v1 = *(int32_t*)((a0) + 0x978);                             // 0x00545efc: lw $v1, 0x978($a0)
    if (v1 == 0) goto label_0x545f28;                           // 0x00545f00: beqz $v1, 0x545f28
    /* nop */                                                   // 0x00545f04: nop 
    v1 = v1 + -1;                                               // 0x00545f08: addiu $v1, $v1, -1
    *(uint32_t*)((a0) + 0x978) = v1;                            // 0x00545f0c: sw $v1, 0x978($a0)
    v1 = *(int32_t*)((a0) + 0x978);                             // 0x00545f10: lw $v1, 0x978($a0)
    if (v1 > 0) goto label_0x545f28;                            // 0x00545f14: bgtz $v1, 0x545f28
    /* nop */                                                   // 0x00545f18: nop 
    *(uint32_t*)((a0) + 0x978) = 0;                             // 0x00545f1c: sw $zero, 0x978($a0)
    v1 = 4;                                                     // 0x00545f20: addiu $v1, $zero, 4
    *(uint32_t*)((a0) + 0x980) = v1;                            // 0x00545f24: sw $v1, 0x980($a0)
label_0x545f28:
    v1 = *(int32_t*)((a0) + 0x980);                             // 0x00545f28: lw $v1, 0x980($a0)
    v1 = v1 + -1;                                               // 0x00545f2c: addiu $v1, $v1, -1
    *(uint32_t*)((a0) + 0x980) = v1;                            // 0x00545f30: sw $v1, 0x980($a0)
    v1 = *(int32_t*)((a0) + 0x980);                             // 0x00545f34: lw $v1, 0x980($a0)
    if (v1 >= 0) goto label_0x545f4c;                           // 0x00545f38: bgez $v1, 0x545f4c
    a1 = 0x14;                                                  // 0x00545f3c: addiu $a1, $zero, 0x14
    v1 = 1;                                                     // 0x00545f40: addiu $v1, $zero, 1
    *(uint32_t*)((a0) + 0x980) = a1;                            // 0x00545f44: sw $a1, 0x980($a0)
    *(uint8_t*)((a0) + 0x977) = v1;                             // 0x00545f48: sb $v1, 0x977($a0)
label_0x545f4c:
    return;                                                     // 0x00545f4c: jr $ra
}