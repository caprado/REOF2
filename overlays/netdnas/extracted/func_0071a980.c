void func_0071a980() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x0071a980: addiu $sp, $sp, -0x90
    v0 = 0x75 << 16;                                            // 0x0071a984: lui $v0, 0x75
    v1 = 0x75 << 16;                                            // 0x0071a988: lui $v1, 0x75
    t3 = sp + 0x40;                                             // 0x0071a98c: addiu $t3, $sp, 0x40
    *(uint64_t*)((sp) + 0x70) = s2;                             // 0x0071a990: sd $s2, 0x70($sp)
    s2 = sp + 0x10;                                             // 0x0071a994: addiu $s2, $sp, 0x10
    *(uint64_t*)((sp) + 0x78) = s3;                             // 0x0071a998: sd $s3, 0x78($sp)
    s3 = t0;                                                    // 0x0071a99c: move $s3, $t0
    *(uint64_t*)((sp) + 0x80) = s4;                             // 0x0071a9a0: sd $s4, 0x80($sp)
    s4 = sp + 0x50;                                             // 0x0071a9a4: addiu $s4, $sp, 0x50
    *(uint64_t*)((sp) + 0x60) = s0;                             // 0x0071a9a8: sd $s0, 0x60($sp)
    t1 = 0x75 << 16;                                            // 0x0071a9ac: lui $t1, 0x75
    *(uint64_t*)((sp) + 0x68) = s1;                             // 0x0071a9b0: sd $s1, 0x68($sp)
    t0 = 0;                                                     // 0x0071a9b4: move $t0, $zero
    *(uint64_t*)((sp) + 0x88) = ra;                             // 0x0071a9b8: sd $ra, 0x88($sp)
    t6 = 0x0074fec0;  // v0 + -0x140                            // 0x0071a9bc: addiu $t6, $v0, -0x140
    /* ldl $t2, 7($t6) */                                       // 0x0071a9c0: ldl $t2, 7($t6)
    /* ldr $t2, 0($t6) */                                       // 0x0071a9c4: ldr $t2, 0($t6)
    t4 = g_0074fec8;  // Global at 0x0074fec8                   // 0x0071a9c8: lw $t4, 8($t6)
    /* sdl $t2, 7($sp) */                                       // 0x0071a9cc: sdl $t2, 7($sp)
    /* sdr $t2, 0($sp) */                                       // 0x0071a9d0: sdr $t2, 0($sp)
    *(uint32_t*)((sp) + 8) = t4;                                // 0x0071a9d4: sw $t4, 8($sp)
    t5 = 0x0074fed0;  // v1 + -0x130                            // 0x0071a9d8: addiu $t5, $v1, -0x130
    /* ldl $v0, 7($t5) */                                       // 0x0071a9dc: ldl $v0, 7($t5)
    /* ldr $v0, 0($t5) */                                       // 0x0071a9e0: ldr $v0, 0($t5)
    /* sdl $v0, 7($t3) */                                       // 0x0071a9e4: sdl $v0, 7($t3)
    /* sdr $v0, 0($t3) */                                       // 0x0071a9e8: sdr $v0, 0($t3)
    t2 = a0;                                                    // 0x0071a9ec: move $t2, $a0
    a0 = 0x0074fed8;  // t1 + -0x128                            // 0x0071a9f0: addiu $a0, $t1, -0x128
    /* ldl $t6, 7($a0) */                                       // 0x0071a9f4: ldl $t6, 7($a0)
    /* ldr $t6, 0($a0) */                                       // 0x0071a9f8: ldr $t6, 0($a0)
    /* sdl $t6, 7($s4) */                                       // 0x0071a9fc: sdl $t6, 7($s4)
    /* sdr $t6, 0($s4) */                                       // 0x0071aa00: sdr $t6, 0($s4)
    /* nop */                                                   // 0x0071aa04: nop 
label_0x71aa08:
    v0 = t2 + t0;                                               // 0x0071aa08: addu $v0, $t2, $t0
    a0 = s2 + t0;                                               // 0x0071aa0c: addu $a0, $s2, $t0
    v1 = *(uint8_t*)(v0);                                       // 0x0071aa10: lbu $v1, 0($v0)
    t0 = t0 + 1;                                                // 0x0071aa14: addiu $t0, $t0, 1
    v0 = (t0 < 8) ? 1 : 0;                                      // 0x0071aa18: slti $v0, $t0, 8
    if (v0 != 0) goto label_0x71aa08;                           // 0x0071aa1c: bnez $v0, 0x71aa08
    *(uint8_t*)(a0) = v1;                                       // 0x0071aa20: sb $v1, 0($a0)
    t1 = sp + 0x18;                                             // 0x0071aa24: addiu $t1, $sp, 0x18
    t0 = 0;                                                     // 0x0071aa28: move $t0, $zero
    /* nop */                                                   // 0x0071aa2c: nop 
label_0x71aa30:
    v0 = a1 + t0;                                               // 0x0071aa30: addu $v0, $a1, $t0
    a0 = t1 + t0;                                               // 0x0071aa34: addu $a0, $t1, $t0
    v1 = *(uint8_t*)(v0);                                       // 0x0071aa38: lbu $v1, 0($v0)
    t0 = t0 + 1;                                                // 0x0071aa3c: addiu $t0, $t0, 1
    v0 = (t0 < 8) ? 1 : 0;                                      // 0x0071aa40: slti $v0, $t0, 8
    if (v0 != 0) goto label_0x71aa30;                           // 0x0071aa44: bnez $v0, 0x71aa30
    *(uint8_t*)(a0) = v1;                                       // 0x0071aa48: sb $v1, 0($a0)
    t0 = sp + 0x20;                                             // 0x0071aa4c: addiu $t0, $sp, 0x20
    a1 = 0;                                                     // 0x0071aa50: move $a1, $zero
    /* nop */                                                   // 0x0071aa54: nop 
label_0x71aa58:
    v0 = a2 + a1;                                               // 0x0071aa58: addu $v0, $a2, $a1
    a0 = t0 + a1;                                               // 0x0071aa5c: addu $a0, $t0, $a1
    v1 = *(uint8_t*)(v0);                                       // 0x0071aa60: lbu $v1, 0($v0)
    a1 = a1 + 1;                                                // 0x0071aa64: addiu $a1, $a1, 1
    v0 = (a1 < 8) ? 1 : 0;                                      // 0x0071aa68: slti $v0, $a1, 8
    if (v0 != 0) goto label_0x71aa58;                           // 0x0071aa6c: bnez $v0, 0x71aa58
    *(uint8_t*)(a0) = v1;                                       // 0x0071aa70: sb $v1, 0($a0)
    s0 = 0x75 << 16;                                            // 0x0071aa74: lui $s0, 0x75
    a1 = t3;                                                    // 0x0071aa78: move $a1, $t3
    s0 = 0x0074ad18;  // s0 + -0x52e8                           // 0x0071aa7c: addiu $s0, $s0, -0x52e8
    v0 = 8;                                                     // 0x0071aa80: addiu $v0, $zero, 8
    a0 = s0;                                                    // 0x0071aa84: move $a0, $s0
    *(uint32_t*)((sp) + 0x30) = a3;                             // 0x0071aa88: sw $a3, 0x30($sp)
    func_0071a480();  // 71a480                                 // 0x0071aa8c: jal 0x71a480
    *(uint32_t*)((sp) + 0x34) = v0;                             // 0x0071aa90: sw $v0, 0x34($sp)
    a0 = s0;                                                    // 0x0071aa94: move $a0, $s0
    a1 = s4;                                                    // 0x0071aa98: move $a1, $s4
    func_0071a480();  // 71a480                                 // 0x0071aa9c: jal 0x71a480
    s1 = v0;                                                    // 0x0071aaa0: move $s1, $v0
    t1 = 0x71 << 16;                                            // 0x0071aaa4: lui $t1, 0x71
    a3 = v0;                                                    // 0x0071aaa8: move $a3, $v0
    a0 = s2;                                                    // 0x0071aaac: move $a0, $s2
    a2 = s1;                                                    // 0x0071aab0: move $a2, $s1
    t1 = 0x00712758;  // t1 + 0x2758                            // 0x0071aab4: addiu $t1, $t1, 0x2758
    t2 = s3;                                                    // 0x0071aab8: move $t2, $s3
    a1 = sp;                                                    // 0x0071aabc: move $a1, $sp
    func_0071a4c0();  // 71a4c0                                 // 0x0071aac0: jal 0x71a4c0
    t0 = sp + 0x30;                                             // 0x0071aac4: addiu $t0, $sp, 0x30
    a0 = 0x17;                                                  // 0x0071aac8: addiu $a0, $zero, 0x17
    v1 = sp + 0x27;                                             // 0x0071aacc: addiu $v1, $sp, 0x27
label_0x71aad0:
    a0 = a0 + -1;                                               // 0x0071aad0: addiu $a0, $a0, -1
    *(uint8_t*)(v1) = 0;                                        // 0x0071aad4: sb $zero, 0($v1)
    /* nop */                                                   // 0x0071aad8: nop 
    /* nop */                                                   // 0x0071aadc: nop 
    /* nop */                                                   // 0x0071aae0: nop 
    if (a0 >= 0) goto label_0x71aad0;                           // 0x0071aae4: bgez $a0, 0x71aad0
    v1 = v1 + -1;                                               // 0x0071aae8: addiu $v1, $v1, -1
    s0 = *(int64_t*)((sp) + 0x60);                              // 0x0071aaec: ld $s0, 0x60($sp)
    s1 = *(int64_t*)((sp) + 0x68);                              // 0x0071aaf0: ld $s1, 0x68($sp)
    s2 = *(int64_t*)((sp) + 0x70);                              // 0x0071aaf4: ld $s2, 0x70($sp)
    s3 = *(int64_t*)((sp) + 0x78);                              // 0x0071aaf8: ld $s3, 0x78($sp)
    s4 = *(int64_t*)((sp) + 0x80);                              // 0x0071aafc: ld $s4, 0x80($sp)
    ra = *(int64_t*)((sp) + 0x88);                              // 0x0071ab00: ld $ra, 0x88($sp)
    return;                                                     // 0x0071ab04: jr $ra
    sp = sp + 0x90;                                             // 0x0071ab08: addiu $sp, $sp, 0x90
}