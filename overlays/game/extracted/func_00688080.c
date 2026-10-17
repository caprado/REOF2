void func_00688080() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00688080: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00688084: sd $ra, 0($sp)
    func_00687da0();  // 687da0                                 // 0x00688088: jal 0x687da0
    /* nop */                                                   // 0x0068808c: nop 
    if (v0 == 0) goto label_0x6880a0;                           // 0x00688090: beqz $v0, 0x6880a0
    /* nop */                                                   // 0x00688094: nop 
    goto label_0x688134;                                        // 0x00688098: b 0x688134
    v0 = 0;                                                     // 0x0068809c: move $v0, $zero
label_0x6880a0:
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x006880a0: lbu $v1, 8($a0)
    v0 = 4;                                                     // 0x006880a4: addiu $v0, $zero, 4
    if (v1 != v0) goto label_0x688134;                          // 0x006880a8: bne $v1, $v0, 0x688134
    v0 = 1;                                                     // 0x006880ac: addiu $v0, $zero, 1
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x006880b0: lbu $v1, 9($a0)
    if (v1 != 0) goto label_0x6880c4;                           // 0x006880b4: bnez $v1, 0x6880c4
    v0 = 2;                                                     // 0x006880b8: addiu $v0, $zero, 2
    goto label_0x688134;                                        // 0x006880bc: b 0x688134
    v0 = 0;                                                     // 0x006880c0: move $v0, $zero
label_0x6880c4:
    if (v1 != v0) goto label_0x6880d4;                          // 0x006880c4: bne $v1, $v0, 0x6880d4
    /* nop */                                                   // 0x006880c8: nop 
    goto label_0x688134;                                        // 0x006880cc: b 0x688134
    v0 = 0;                                                     // 0x006880d0: move $v0, $zero
label_0x6880d4:
    v0 = 7;                                                     // 0x006880d4: addiu $v0, $zero, 7
    if (v1 != v0) goto label_0x6880e8;                          // 0x006880d8: bne $v1, $v0, 0x6880e8
    v0 = 8;                                                     // 0x006880dc: addiu $v0, $zero, 8
    goto label_0x688134;                                        // 0x006880e0: b 0x688134
    v0 = 0;                                                     // 0x006880e4: move $v0, $zero
label_0x6880e8:
    if (v1 != v0) goto label_0x6880f8;                          // 0x006880e8: bne $v1, $v0, 0x6880f8
    /* nop */                                                   // 0x006880ec: nop 
    goto label_0x688134;                                        // 0x006880f0: b 0x688134
    v0 = 0;                                                     // 0x006880f4: move $v0, $zero
label_0x6880f8:
    v0 = 9;                                                     // 0x006880f8: addiu $v0, $zero, 9
    if (v1 != v0) goto label_0x68810c;                          // 0x006880fc: bne $v1, $v0, 0x68810c
    v0 = 0xa;                                                   // 0x00688100: addiu $v0, $zero, 0xa
    goto label_0x688134;                                        // 0x00688104: b 0x688134
    v0 = 0;                                                     // 0x00688108: move $v0, $zero
label_0x68810c:
    if (v1 != v0) goto label_0x68811c;                          // 0x0068810c: bne $v1, $v0, 0x68811c
    /* nop */                                                   // 0x00688110: nop 
    goto label_0x688134;                                        // 0x00688114: b 0x688134
    v0 = 0;                                                     // 0x00688118: move $v0, $zero
label_0x68811c:
    v0 = 0xb;                                                   // 0x0068811c: addiu $v0, $zero, 0xb
    if (v1 != v0) goto label_0x688130;                          // 0x00688120: bne $v1, $v0, 0x688130
    v0 = 0;                                                     // 0x00688124: move $v0, $zero
    goto label_0x688138;                                        // 0x00688128: b 0x688138
    ra = *(int64_t*)(sp);                                       // 0x0068812c: ld $ra, 0($sp)
label_0x688130:
    v0 = 1;                                                     // 0x00688130: addiu $v0, $zero, 1
label_0x688134:
    ra = *(int64_t*)(sp);                                       // 0x00688134: ld $ra, 0($sp)
label_0x688138:
    return;                                                     // 0x00688138: jr $ra
    sp = sp + 0x10;                                             // 0x0068813c: addiu $sp, $sp, 0x10
}