void func_005e9140() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005e9140: addiu $sp, $sp, -0x20
    v1 = 5;                                                     // 0x005e9144: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e9148: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005e914c: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0xe) = 0;                               // 0x005e9150: sh $zero, 0xe($a0)
    *(uint16_t*)((a0) + 0xc) = 0;                               // 0x005e9154: sh $zero, 0xc($a0)
    a1 = *(uint8_t*)((a0) + 8);                                 // 0x005e9158: lbu $a1, 8($a0)
    if (a1 == v1) goto label_0x5e923c;                          // 0x005e915c: beq $a1, $v1, 0x5e923c
    s0 = a0;                                                    // 0x005e9160: move $s0, $a0
    v1 = 4;                                                     // 0x005e9164: addiu $v1, $zero, 4
    if (a1 == v1) goto label_0x5e923c;                          // 0x005e9168: beq $a1, $v1, 0x5e923c
    v1 = 3;                                                     // 0x005e916c: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x5e923c;                          // 0x005e9170: beq $a1, $v1, 0x5e923c
    a2 = 2;                                                     // 0x005e9174: addiu $a2, $zero, 2
    if (a1 == a2) goto label_0x5e9214;                          // 0x005e9178: beq $a1, $a2, 0x5e9214
    a0 = 1;                                                     // 0x005e917c: addiu $a0, $zero, 1
    if (a1 == a0) goto label_0x5e9190;                          // 0x005e9180: beq $a1, $a0, 0x5e9190
    /* nop */                                                   // 0x005e9184: nop 
    goto label_0x5e9240;                                        // 0x005e9188: b 0x5e9240
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e918c: ld $ra, 0x10($sp)
label_0x5e9190:
    a1 = *(uint8_t*)((s0) + 9);                                 // 0x005e9190: lbu $a1, 9($s0)
    v1 = 6;                                                     // 0x005e9194: addiu $v1, $zero, 6
    if (a1 == v1) goto label_0x5e9208;                          // 0x005e9198: beq $a1, $v1, 0x5e9208
    /* nop */                                                   // 0x005e919c: nop 
    if (a1 == a2) goto label_0x5e91e0;                          // 0x005e91a0: beq $a1, $a2, 0x5e91e0
    /* nop */                                                   // 0x005e91a4: nop 
    if (a1 == a0) goto label_0x5e91b8;                          // 0x005e91a8: beq $a1, $a0, 0x5e91b8
    /* nop */                                                   // 0x005e91ac: nop 
    goto label_0x5e923c;                                        // 0x005e91b0: b 0x5e923c
    /* nop */                                                   // 0x005e91b4: nop 
label_0x5e91b8:
    func_001ae5c0();  // 1ae5c0                                 // 0x005e91b8: jal 0x1ae5c0
    /* nop */                                                   // 0x005e91bc: nop 
    v1 = v0 & 0xffff;                                           // 0x005e91c0: andi $v1, $v0, 0xffff
    a0 = v1 & 3;                                                // 0x005e91c4: andi $a0, $v1, 3
    v1 = a0 << 4;                                               // 0x005e91c8: sll $v1, $a0, 4
    v1 = v1 - a0;                                               // 0x005e91cc: subu $v1, $v1, $a0
    v1 = v1 << 1;                                               // 0x005e91d0: sll $v1, $v1, 1
    v1 = v1 + 0x3c;                                             // 0x005e91d4: addiu $v1, $v1, 0x3c
    goto label_0x5e923c;                                        // 0x005e91d8: b 0x5e923c
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005e91dc: sh $v1, 0xe($s0)
label_0x5e91e0:
    func_001ae5c0();  // 1ae5c0                                 // 0x005e91e0: jal 0x1ae5c0
    /* nop */                                                   // 0x005e91e4: nop 
    v1 = v0 & 0xffff;                                           // 0x005e91e8: andi $v1, $v0, 0xffff
    a0 = v1 & 1;                                                // 0x005e91ec: andi $a0, $v1, 1
    v1 = a0 << 4;                                               // 0x005e91f0: sll $v1, $a0, 4
    v1 = v1 - a0;                                               // 0x005e91f4: subu $v1, $v1, $a0
    v1 = v1 << 1;                                               // 0x005e91f8: sll $v1, $v1, 1
    v1 = v1 + 0x1e;                                             // 0x005e91fc: addiu $v1, $v1, 0x1e
    goto label_0x5e923c;                                        // 0x005e9200: b 0x5e923c
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005e9204: sh $v1, 0xe($s0)
label_0x5e9208:
    v1 = *(int16_t*)((s0) + 0x9a);                              // 0x005e9208: lh $v1, 0x9a($s0)
    goto label_0x5e923c;                                        // 0x005e920c: b 0x5e923c
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x005e9210: sh $v1, 0xc($s0)
label_0x5e9214:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x005e9214: lbu $v1, 9($s0)
    if (v1 == 0) goto label_0x5e9228;                           // 0x005e9218: beqz $v1, 0x5e9228
    a0 = 1;                                                     // 0x005e921c: addiu $a0, $zero, 1
    goto label_0x5e923c;                                        // 0x005e9220: b 0x5e923c
    /* nop */                                                   // 0x005e9224: nop 
label_0x5e9228:
    func_001ae5c0();  // 1ae5c0                                 // 0x005e9228: jal 0x1ae5c0
    /* nop */                                                   // 0x005e922c: nop 
    v1 = v0 & 0xffff;                                           // 0x005e9230: andi $v1, $v0, 0xffff
    v1 = v1 & 1;                                                // 0x005e9234: andi $v1, $v1, 1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x005e9238: sh $v1, 0xc($s0)
label_0x5e923c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e923c: ld $ra, 0x10($sp)
label_0x5e9240:
    s0 = *(vec128_t*)(sp);                                      // 0x005e9240: lq $s0, 0($sp)
    return;                                                     // 0x005e9244: jr $ra
    sp = sp + 0x20;                                             // 0x005e9248: addiu $sp, $sp, 0x20
}