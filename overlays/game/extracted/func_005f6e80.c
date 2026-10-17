void func_005f6e80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = 1;                                                     // 0x005f6e80: addiu $a2, $zero, 1
    t0 = 0xff;                                                  // 0x005f6e84: addiu $t0, $zero, 0xff
    goto label_0x5f6f1c;                                        // 0x005f6e88: b 0x5f6f1c
    a3 = 2;                                                     // 0x005f6e8c: addiu $a3, $zero, 2
label_0x5f6e90:
    v1 = *(uint8_t*)((a1) + 2);                                 // 0x005f6e90: lbu $v1, 2($a1)
    if (v1 != t0) goto label_0x5f6ea4;                          // 0x005f6e94: bne $v1, $t0, 0x5f6ea4
    t2 = 0;                                                     // 0x005f6e98: move $t2, $zero
    goto label_0x5f6eb4;                                        // 0x005f6e9c: b 0x5f6eb4
    v1 = *(uint8_t*)((a1) + 1);                                 // 0x005f6ea0: lbu $v1, 1($a1)
label_0x5f6ea4:
    v1 = v1 << 2;                                               // 0x005f6ea4: sll $v1, $v1, 2
    v1 = a0 + v1;                                               // 0x005f6ea8: addu $v1, $a0, $v1
    t2 = *(int32_t*)(v1);                                       // 0x005f6eac: lw $t2, 0($v1)
    v1 = *(uint8_t*)((a1) + 1);                                 // 0x005f6eb0: lbu $v1, 1($a1)
label_0x5f6eb4:
    if (v1 == a3) goto label_0x5f6f04;                          // 0x005f6eb4: beq $v1, $a3, 0x5f6f04
    /* nop */                                                   // 0x005f6eb8: nop 
    if (v1 == a2) goto label_0x5f6eec;                          // 0x005f6ebc: beq $v1, $a2, 0x5f6eec
    /* nop */                                                   // 0x005f6ec0: nop 
    if (v1 == 0) goto label_0x5f6ed4;                           // 0x005f6ec4: beqz $v1, 0x5f6ed4
    /* nop */                                                   // 0x005f6ec8: nop 
    goto label_0x5f6f1c;                                        // 0x005f6ecc: b 0x5f6f1c
    a1 = a1 + 3;                                                // 0x005f6ed0: addiu $a1, $a1, 3
label_0x5f6ed4:
    v1 = t1 & 0xff;                                             // 0x005f6ed4: andi $v1, $t1, 0xff
    v1 = v1 << 2;                                               // 0x005f6ed8: sll $v1, $v1, 2
    v1 = a0 + v1;                                               // 0x005f6edc: addu $v1, $a0, $v1
    v1 = *(int32_t*)(v1);                                       // 0x005f6ee0: lw $v1, 0($v1)
    goto label_0x5f6f18;                                        // 0x005f6ee4: b 0x5f6f18
    *(uint32_t*)((v1) + 0xc8) = t2;                             // 0x005f6ee8: sw $t2, 0xc8($v1)
label_0x5f6eec:
    v1 = t1 & 0xff;                                             // 0x005f6eec: andi $v1, $t1, 0xff
    v1 = v1 << 2;                                               // 0x005f6ef0: sll $v1, $v1, 2
    v1 = a0 + v1;                                               // 0x005f6ef4: addu $v1, $a0, $v1
    v1 = *(int32_t*)(v1);                                       // 0x005f6ef8: lw $v1, 0($v1)
    goto label_0x5f6f18;                                        // 0x005f6efc: b 0x5f6f18
    *(uint32_t*)((v1) + 0xd0) = t2;                             // 0x005f6f00: sw $t2, 0xd0($v1)
label_0x5f6f04:
    v1 = t1 & 0xff;                                             // 0x005f6f04: andi $v1, $t1, 0xff
    v1 = v1 << 2;                                               // 0x005f6f08: sll $v1, $v1, 2
    v1 = a0 + v1;                                               // 0x005f6f0c: addu $v1, $a0, $v1
    v1 = *(int32_t*)(v1);                                       // 0x005f6f10: lw $v1, 0($v1)
    *(uint32_t*)((v1) + 0xcc) = t2;                             // 0x005f6f14: sw $t2, 0xcc($v1)
label_0x5f6f18:
    a1 = a1 + 3;                                                // 0x005f6f18: addiu $a1, $a1, 3
label_0x5f6f1c:
    t1 = *(uint8_t*)(a1);                                       // 0x005f6f1c: lbu $t1, 0($a1)
    if (t1 != t0) goto label_0x5f6e90;                          // 0x005f6f20: bne $t1, $t0, 0x5f6e90
    /* nop */                                                   // 0x005f6f24: nop 
    return;                                                     // 0x005f6f28: jr $ra
}