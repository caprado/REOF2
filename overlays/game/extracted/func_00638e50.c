void func_00638e50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x00638e50: lbu $v1, 8($a0)
    v0 = 2;                                                     // 0x00638e54: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x638e68;                          // 0x00638e58: beq $v1, $v0, 0x638e68
    /* nop */                                                   // 0x00638e5c: nop 
    goto label_0x638ed8;                                        // 0x00638e60: b 0x638ed8
    v0 = 0;                                                     // 0x00638e64: move $v0, $zero
label_0x638e68:
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x00638e68: lbu $v1, 9($a0)
    if (v1 == v0) goto label_0x638ea0;                          // 0x00638e6c: beq $v1, $v0, 0x638ea0
    /* nop */                                                   // 0x00638e70: nop 
    v0 = 0x32;                                                  // 0x00638e74: addiu $v0, $zero, 0x32
    if (v1 == v0) goto label_0x638e98;                          // 0x00638e78: beq $v1, $v0, 0x638e98
    v0 = 1;                                                     // 0x00638e7c: addiu $v0, $zero, 1
    v0 = 1;                                                     // 0x00638e80: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x638e94;                          // 0x00638e84: beq $v1, $v0, 0x638e94
    /* nop */                                                   // 0x00638e88: nop 
    goto label_0x638ed8;                                        // 0x00638e8c: b 0x638ed8
    v0 = 0;                                                     // 0x00638e90: move $v0, $zero
label_0x638e94:
    v0 = 1;                                                     // 0x00638e94: addiu $v0, $zero, 1
label_0x638e98:
    goto label_0x638ed8;                                        // 0x00638e98: b 0x638ed8
    /* nop */                                                   // 0x00638e9c: nop 
label_0x638ea0:
    a0 = *(uint16_t*)((a0) + 0xcb8);                            // 0x00638ea0: lhu $a0, 0xcb8($a0)
    v0 = 0x72 << 16;                                            // 0x00638ea4: lui $v0, 0x72
    v0 = 0x00726f90;  // v0 + 0x6f90                            // 0x00638ea8: addiu $v0, $v0, 0x6f90
    v1 = a0 << 4;                                               // 0x00638eac: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x00638eb0: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x00638eb4: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00638eb8: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00638ebc: lw $v0, 0($v0)
    v0 = v0 & 8;                                                // 0x00638ec0: andi $v0, $v0, 8
    if (v0 == 0) goto label_0x638ed4;                           // 0x00638ec4: beqz $v0, 0x638ed4
    v0 = 1;                                                     // 0x00638ec8: addiu $v0, $zero, 1
    goto label_0x638ed8;                                        // 0x00638ecc: b 0x638ed8
    /* nop */                                                   // 0x00638ed0: nop 
label_0x638ed4:
    v0 = 0;                                                     // 0x00638ed4: move $v0, $zero
label_0x638ed8:
    return;                                                     // 0x00638ed8: jr $ra
}