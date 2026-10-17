void func_007d91c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a2 << 2;                                               // 0x007d91c0: sll $v1, $a2, 2
    sp = sp + -0x30;                                            // 0x007d91c4: addiu $sp, $sp, -0x30
    a3 = v1 + a2;                                               // 0x007d91c8: addu $a3, $v1, $a2
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x007d91cc: sd $ra, 0x20($sp)
    a3 = a3 << 3;                                               // 0x007d91d0: sll $a3, $a3, 3
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007d91d4: sq $s1, 0x10($sp)
    v0 = 0x80 << 16;                                            // 0x007d91d8: lui $v0, 0x80
    a3 = a3 + a2;                                               // 0x007d91dc: addu $a3, $a3, $a2
    v0 = 0x008058ec;  // v0 + 0x58ec                            // 0x007d91e0: addiu $v0, $v0, 0x58ec
    a3 = a3 << 2;                                               // 0x007d91e4: sll $a3, $a3, 2
    *(vec128_t*)(sp) = s0;                                      // 0x007d91e8: sq $s0, 0($sp)
    v0 = v0 + a3;                                               // 0x007d91ec: addu $v0, $v0, $a3
    v0 = *(int32_t*)(v0);                                       // 0x007d91f0: lw $v0, 0($v0)
    v1 = a1 << 4;                                               // 0x007d91f4: sll $v1, $a1, 4
    s0 = v0 + v1;                                               // 0x007d91f8: addu $s0, $v0, $v1
    v0 = *(uint8_t*)((s0) + 1);                                 // 0x007d91fc: lbu $v0, 1($s0)
    at = ((unsigned)v0 < (unsigned)0xe) ? 1 : 0;                // 0x007d9200: sltiu $at, $v0, 0xe
    if (at == 0) goto label_0x7d92e0;                           // 0x007d9204: beqz $at, 0x7d92e0
    s1 = a2;                                                    // 0x007d9208: move $s1, $a2
    v1 = 0x7f << 16;                                            // 0x007d920c: lui $v1, 0x7f
    v0 = v0 << 2;                                               // 0x007d9210: sll $v0, $v0, 2
    v1 = 0x007f28b0;  // v1 + 0x28b0                            // 0x007d9214: addiu $v1, $v1, 0x28b0
    v0 = v0 + v1;                                               // 0x007d9218: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x007d921c: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x007d9220: jr $v0
    /* nop */                                                   // 0x007d9224: nop 
label_0x7d9228:
    func_007da030();  // 7da030                                 // 0x007d9228: jal 0x7da030
    /* nop */                                                   // 0x007d922c: nop 
    v1 = -1;                                                    // 0x007d9230: addiu $v1, $zero, -1
    if (v0 != v1) goto label_0x7d9244;                          // 0x007d9234: bne $v0, $v1, 0x7d9244
    /* nop */                                                   // 0x007d9238: nop 
    goto label_0x7d92e4;                                        // 0x007d923c: b 0x7d92e4
    v0 = 0;                                                     // 0x007d9240: move $v0, $zero
label_0x7d9244:
    v0 = s1 << 1;                                               // 0x007d9244: sll $v0, $s1, 1
    a0 = 0x49 << 16;                                            // 0x007d9248: lui $a0, 0x49
    v0 = v0 + s1;                                               // 0x007d924c: addu $v0, $v0, $s1
    a0 = 0x00490210;  // a0 + 0x210                             // 0x007d9250: addiu $a0, $a0, 0x210
    a1 = v0 << 2;                                               // 0x007d9254: sll $a1, $v0, 2
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x007d9258: lbu $v1, 2($s0)
    a0 = a0 + a1;                                               // 0x007d925c: addu $a0, $a0, $a1
    v0 = 1;                                                     // 0x007d9260: addiu $v0, $zero, 1
    a0 = *(uint16_t*)(a0);                                      // 0x007d9264: lhu $a0, 0($a0)
    v0 = v0 << v1;                                              // 0x007d9268: sllv $v0, $v0, $v1
    v0 = a0 & v0;                                               // 0x007d926c: and $v0, $a0, $v0
    if (v0 == 0) goto label_0x7d92e4;                           // 0x007d9270: beqz $v0, 0x7d92e4
    v0 = 1;                                                     // 0x007d9274: addiu $v0, $zero, 1
    goto label_0x7d92e4;                                        // 0x007d9278: b 0x7d92e4
    v0 = 0;                                                     // 0x007d927c: move $v0, $zero
label_0x7d9280:
    func_007da030();  // 7da030                                 // 0x007d9280: jal 0x7da030
    /* nop */                                                   // 0x007d9284: nop 
    v1 = -1;                                                    // 0x007d9288: addiu $v1, $zero, -1
    if (v0 != v1) goto label_0x7d92e0;                          // 0x007d928c: bne $v0, $v1, 0x7d92e0
    /* nop */                                                   // 0x007d9290: nop 
    goto label_0x7d92e4;                                        // 0x007d9294: b 0x7d92e4
    v0 = 0;                                                     // 0x007d9298: move $v0, $zero
label_0x7d929c:
    v0 = *(uint8_t*)((s0) + 3);                                 // 0x007d929c: lbu $v0, 3($s0)
    at = ((unsigned)v0 < (unsigned)0x2d) ? 1 : 0;               // 0x007d92a0: sltiu $at, $v0, 0x2d
    if (at == 0) goto label_0x7d92e0;                           // 0x007d92a4: beqz $at, 0x7d92e0
    v1 = 0x7f << 16;                                            // 0x007d92a8: lui $v1, 0x7f
    v0 = v0 << 2;                                               // 0x007d92ac: sll $v0, $v0, 2
    v1 = 0x007f27f0;  // v1 + 0x27f0                            // 0x007d92b0: addiu $v1, $v1, 0x27f0
    v0 = v0 + v1;                                               // 0x007d92b4: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x007d92b8: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x007d92bc: jr $v0
    /* nop */                                                   // 0x007d92c0: nop 
label_0x7d92c4:
    func_007da030();  // 7da030                                 // 0x007d92c4: jal 0x7da030
    /* nop */                                                   // 0x007d92c8: nop 
    v1 = -1;                                                    // 0x007d92cc: addiu $v1, $zero, -1
    if (v0 != v1) goto label_0x7d92e0;                          // 0x007d92d0: bne $v0, $v1, 0x7d92e0
    /* nop */                                                   // 0x007d92d4: nop 
    goto label_0x7d92e4;                                        // 0x007d92d8: b 0x7d92e4
    v0 = 0;                                                     // 0x007d92dc: move $v0, $zero
label_0x7d92e0:
    v0 = 1;                                                     // 0x007d92e0: addiu $v0, $zero, 1
label_0x7d92e4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007d92e4: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007d92e8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007d92ec: lq $s0, 0($sp)
    return;                                                     // 0x007d92f0: jr $ra
    sp = sp + 0x30;                                             // 0x007d92f4: addiu $sp, $sp, 0x30
}