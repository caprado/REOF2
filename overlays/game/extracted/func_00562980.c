void func_00562980() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00562980: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00562984: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00562988: sq $s0, 0($sp)
    v1 = g_0024b214;  // Global at 0x0024b214 (gp-0x5edc)       // 0x0056298c: lw $v1, -0x5edc($gp)
    s0 = a0;                                                    // 0x00562990: move $s0, $a0
    if (v1 == 0) goto label_0x562a2c;                           // 0x00562994: beqz $v1, 0x562a2c
    g_0024b0b4 = v1;  // Global at 0x0024b0b4 (gp-0x603c)       // 0x00562998: sw $v1, -0x603c($gp)
    a1 = g_0024b0b4;  // Global at 0x0024b0b4 (gp-0x603c)       // 0x0056299c: lw $a1, -0x603c($gp)
    v1 = 2;                                                     // 0x005629a0: addiu $v1, $zero, 2
    a0 = *(uint8_t*)((a1) + 2);                                 // 0x005629a4: lbu $a0, 2($a1)
    if (a0 != v1) goto label_0x562a2c;                          // 0x005629a8: bne $a0, $v1, 0x562a2c
    /* nop */                                                   // 0x005629ac: nop 
    a0 = *(uint8_t*)((a1) + 3);                                 // 0x005629b0: lbu $a0, 3($a1)
    v1 = 0x13;                                                  // 0x005629b4: addiu $v1, $zero, 0x13
    if (a0 != v1) goto label_0x562a2c;                          // 0x005629b8: bne $a0, $v1, 0x562a2c
    /* nop */                                                   // 0x005629bc: nop 
    v0 = *(uint8_t*)((s0) + 4);                                 // 0x005629c0: lbu $v0, 4($s0)
    if (v0 != 0) goto label_0x5629d8;                           // 0x005629c4: bnez $v0, 0x5629d8
    /* nop */                                                   // 0x005629c8: nop 
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x005629cc: lw $v0, 0xcb0($s0)
    v0 = v0 | 4;                                                // 0x005629d0: ori $v0, $v0, 4
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x005629d4: sw $v0, 0xcb0($s0)
label_0x5629d8:
    a2 = *(int32_t*)((s0) + 0xcb0);                             // 0x005629d8: lw $a2, 0xcb0($s0)
    v0 = 0x71 << 16;                                            // 0x005629dc: lui $v0, 0x71
    a1 = 0x17;                                                  // 0x005629e0: addiu $a1, $zero, 0x17
    v1 = 1;                                                     // 0x005629e4: addiu $v1, $zero, 1
    v0 = 0x00717c70;  // v0 + 0x7c70                            // 0x005629e8: addiu $v0, $v0, 0x7c70
    a2 = a2 | 0x100;                                            // 0x005629ec: ori $a2, $a2, 0x100
    *(uint32_t*)((s0) + 0xcb0) = a2;                            // 0x005629f0: sw $a2, 0xcb0($s0)
    *(uint16_t*)((s0) + 0x546) = a1;                            // 0x005629f4: sh $a1, 0x546($s0)
    *(uint8_t*)((s0) + 0xbbd) = v1;                             // 0x005629f8: sb $v1, 0xbbd($s0)
    *(uint8_t*)((s0) + 0xc54) = 0;                              // 0x005629fc: sb $zero, 0xc54($s0)
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x00562a00: lw $v1, 0xcb0($s0)
    v1 = v1 | 0x201;                                            // 0x00562a04: ori $v1, $v1, 0x201
    *(uint32_t*)((s0) + 0xcb0) = v1;                            // 0x00562a08: sw $v1, 0xcb0($s0)
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x00562a0c: lbu $v1, 8($s0)
    v1 = v1 << 2;                                               // 0x00562a10: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00562a14: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00562a18: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x00562a1c: jalr $v0
    a0 = s0;                                                    // 0x00562a20: move $a0, $s0
    func_00563300();  // 563300                                 // 0x00562a24: jal 0x563300
    a0 = s0;                                                    // 0x00562a28: move $a0, $s0
label_0x562a2c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00562a2c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00562a30: lq $s0, 0($sp)
    return;                                                     // 0x00562a34: jr $ra
    sp = sp + 0x20;                                             // 0x00562a38: addiu $sp, $sp, 0x20
}