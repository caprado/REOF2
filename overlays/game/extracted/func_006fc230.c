void func_006fc230() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006fc230: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006fc234: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006fc238: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a1) + 0xbb4);                             // 0x006fc23c: lbu $v1, 0xbb4($a1)
    if (v1 == 0) goto label_0x6fc25c;                           // 0x006fc240: beqz $v1, 0x6fc25c
    s0 = a0;                                                    // 0x006fc244: move $s0, $a0
    at = 0x31 << 16;                                            // 0x006fc248: lui $at, 0x31
    a0 = *(uint16_t*)((a1) + 0x1e2);                            // 0x006fc24c: lhu $a0, 0x1e2($a1)
    v1 = g_003137c2;  // Global at 0x003137c2                   // 0x006fc250: lhu $v1, 0x37c2($at)
    if (a0 != v1) goto label_0x6fc290;                          // 0x006fc254: bne $a0, $v1, 0x6fc290
    /* nop */                                                   // 0x006fc258: nop 
label_0x6fc25c:
    at = 0x49 << 16;                                            // 0x006fc25c: lui $at, 0x49
    v1 = g_00491290;  // Global at 0x00491290                   // 0x006fc260: lbu $v1, 0x1290($at)
    if (v1 != 0) goto label_0x6fc290;                           // 0x006fc264: bnez $v1, 0x6fc290
    /* nop */                                                   // 0x006fc268: nop 
    v1 = *(int32_t*)((a1) + 0xbbc);                             // 0x006fc26c: lw $v1, 0xbbc($a1)
    v1 = v1 & 0x40;                                             // 0x006fc270: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x6fc290;                           // 0x006fc274: beqz $v1, 0x6fc290
    /* nop */                                                   // 0x006fc278: nop 
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x006fc27c: lbu $a0, 3($s0)
    v1 = 3;                                                     // 0x006fc280: addiu $v1, $zero, 3
    *(uint8_t*)((s0) + 4) = a0;                                 // 0x006fc284: sb $a0, 4($s0)
    goto label_0x6fc2b8;                                        // 0x006fc288: b 0x6fc2b8
    *(uint8_t*)((s0) + 3) = v1;                                 // 0x006fc28c: sb $v1, 3($s0)
label_0x6fc290:
    a0 = *(int32_t*)((s0) + 0x60);                              // 0x006fc290: lw $a0, 0x60($s0)
    a2 = *(uint8_t*)((s0) + 0x100);                             // 0x006fc294: lbu $a2, 0x100($s0)
    func_00543620();  // 543620                                 // 0x006fc298: jal 0x543620
    a1 = 0;                                                     // 0x006fc29c: move $a1, $zero
    a0 = *(int32_t*)((s0) + 0x64);                              // 0x006fc2a0: lw $a0, 0x64($s0)
    a2 = *(uint8_t*)((s0) + 0x100);                             // 0x006fc2a4: lbu $a2, 0x100($s0)
    func_00543620();  // 543620                                 // 0x006fc2a8: jal 0x543620
    a1 = 0;                                                     // 0x006fc2ac: move $a1, $zero
    func_0058e1a0();  // 58e1a0                                 // 0x006fc2b0: jal 0x58e1a0
    a0 = s0;                                                    // 0x006fc2b4: move $a0, $s0
label_0x6fc2b8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006fc2b8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006fc2bc: lq $s0, 0($sp)
    return;                                                     // 0x006fc2c0: jr $ra
    sp = sp + 0x20;                                             // 0x006fc2c4: addiu $sp, $sp, 0x20
}