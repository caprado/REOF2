void func_0071af58() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x0071af58: addiu $sp, $sp, -0x90
    v0 = 0x75 << 16;                                            // 0x0071af5c: lui $v0, 0x75
    v1 = 0x75 << 16;                                            // 0x0071af60: lui $v1, 0x75
    t2 = sp + 0x30;                                             // 0x0071af64: addiu $t2, $sp, 0x30
    *(uint64_t*)((sp) + 0x70) = s2;                             // 0x0071af68: sd $s2, 0x70($sp)
    s2 = sp + 0x10;                                             // 0x0071af6c: addiu $s2, $sp, 0x10
    *(uint64_t*)((sp) + 0x78) = s3;                             // 0x0071af70: sd $s3, 0x78($sp)
    s3 = a3;                                                    // 0x0071af74: move $s3, $a3
    *(uint64_t*)((sp) + 0x80) = s4;                             // 0x0071af78: sd $s4, 0x80($sp)
    s4 = sp + 0x40;                                             // 0x0071af7c: addiu $s4, $sp, 0x40
    *(uint64_t*)((sp) + 0x60) = s0;                             // 0x0071af80: sd $s0, 0x60($sp)
    t0 = 0x75 << 16;                                            // 0x0071af84: lui $t0, 0x75
    *(uint64_t*)((sp) + 0x68) = s1;                             // 0x0071af88: sd $s1, 0x68($sp)
    a3 = 0;                                                     // 0x0071af8c: move $a3, $zero
    *(uint64_t*)((sp) + 0x88) = ra;                             // 0x0071af90: sd $ra, 0x88($sp)
    t5 = 0x0074ff28;  // v0 + -0xd8                             // 0x0071af94: addiu $t5, $v0, -0xd8
    /* ldl $t1, 7($t5) */                                       // 0x0071af98: ldl $t1, 7($t5)
    /* ldr $t1, 0($t5) */                                       // 0x0071af9c: ldr $t1, 0($t5)
    t3 = g_0074ff30;  // Global at 0x0074ff30                   // 0x0071afa0: lw $t3, 8($t5)
    /* sdl $t1, 7($sp) */                                       // 0x0071afa4: sdl $t1, 7($sp)
    /* sdr $t1, 0($sp) */                                       // 0x0071afa8: sdr $t1, 0($sp)
    *(uint32_t*)((sp) + 8) = t3;                                // 0x0071afac: sw $t3, 8($sp)
    t4 = 0x0074ff38;  // v1 + -0xc8                             // 0x0071afb0: addiu $t4, $v1, -0xc8
    /* ldl $v0, 7($t4) */                                       // 0x0071afb4: ldl $v0, 7($t4)
    /* ldr $v0, 0($t4) */                                       // 0x0071afb8: ldr $v0, 0($t4)
    /* sdl $v0, 7($t2) */                                       // 0x0071afbc: sdl $v0, 7($t2)
    /* sdr $v0, 0($t2) */                                       // 0x0071afc0: sdr $v0, 0($t2)
    t1 = a0;                                                    // 0x0071afc4: move $t1, $a0
    a0 = 0x0074ff40;  // t0 + -0xc0                             // 0x0071afc8: addiu $a0, $t0, -0xc0
    /* ldl $t5, 7($a0) */                                       // 0x0071afcc: ldl $t5, 7($a0)
    /* ldr $t5, 0($a0) */                                       // 0x0071afd0: ldr $t5, 0($a0)
    /* sdl $t5, 7($s4) */                                       // 0x0071afd4: sdl $t5, 7($s4)
    /* sdr $t5, 0($s4) */                                       // 0x0071afd8: sdr $t5, 0($s4)
    /* nop */                                                   // 0x0071afdc: nop 
label_0x71afe0:
    v0 = t1 + a3;                                               // 0x0071afe0: addu $v0, $t1, $a3
    a0 = s2 + a3;                                               // 0x0071afe4: addu $a0, $s2, $a3
    v1 = *(uint8_t*)(v0);                                       // 0x0071afe8: lbu $v1, 0($v0)
    a3 = a3 + 1;                                                // 0x0071afec: addiu $a3, $a3, 1
    v0 = (a3 < 8) ? 1 : 0;                                      // 0x0071aff0: slti $v0, $a3, 8
    if (v0 != 0) goto label_0x71afe0;                           // 0x0071aff4: bnez $v0, 0x71afe0
    *(uint8_t*)(a0) = v1;                                       // 0x0071aff8: sb $v1, 0($a0)
    t0 = sp + 0x18;                                             // 0x0071affc: addiu $t0, $sp, 0x18
    a3 = 0;                                                     // 0x0071b000: move $a3, $zero
    /* nop */                                                   // 0x0071b004: nop 
label_0x71b008:
    v0 = a1 + a3;                                               // 0x0071b008: addu $v0, $a1, $a3
    a0 = t0 + a3;                                               // 0x0071b00c: addu $a0, $t0, $a3
    v1 = *(uint8_t*)(v0);                                       // 0x0071b010: lbu $v1, 0($v0)
    a3 = a3 + 1;                                                // 0x0071b014: addiu $a3, $a3, 1
    v0 = (a3 < 8) ? 1 : 0;                                      // 0x0071b018: slti $v0, $a3, 8
    if (v0 != 0) goto label_0x71b008;                           // 0x0071b01c: bnez $v0, 0x71b008
    *(uint8_t*)(a0) = v1;                                       // 0x0071b020: sb $v1, 0($a0)
    a3 = sp + 0x20;                                             // 0x0071b024: addiu $a3, $sp, 0x20
    a1 = 0;                                                     // 0x0071b028: move $a1, $zero
    /* nop */                                                   // 0x0071b02c: nop 
label_0x71b030:
    v0 = a2 + a1;                                               // 0x0071b030: addu $v0, $a2, $a1
    a0 = a3 + a1;                                               // 0x0071b034: addu $a0, $a3, $a1
    v1 = *(uint8_t*)(v0);                                       // 0x0071b038: lbu $v1, 0($v0)
    a1 = a1 + 1;                                                // 0x0071b03c: addiu $a1, $a1, 1
    v0 = (a1 < 8) ? 1 : 0;                                      // 0x0071b040: slti $v0, $a1, 8
    if (v0 != 0) goto label_0x71b030;                           // 0x0071b044: bnez $v0, 0x71b030
    *(uint8_t*)(a0) = v1;                                       // 0x0071b048: sb $v1, 0($a0)
    s0 = 0x75 << 16;                                            // 0x0071b04c: lui $s0, 0x75
    a1 = t2;                                                    // 0x0071b050: move $a1, $t2
    s0 = 0x0074ad18;  // s0 + -0x52e8                           // 0x0071b054: addiu $s0, $s0, -0x52e8
    v0 = 8;                                                     // 0x0071b058: addiu $v0, $zero, 8
    a0 = s0;                                                    // 0x0071b05c: move $a0, $s0
    func_0071a480();  // 71a480                                 // 0x0071b060: jal 0x71a480
    *(uint32_t*)((sp) + 0x50) = v0;                             // 0x0071b064: sw $v0, 0x50($sp)
    a0 = s0;                                                    // 0x0071b068: move $a0, $s0
    a1 = s4;                                                    // 0x0071b06c: move $a1, $s4
    func_0071a480();  // 71a480                                 // 0x0071b070: jal 0x71a480
    s1 = v0;                                                    // 0x0071b074: move $s1, $v0
    t1 = 0x71 << 16;                                            // 0x0071b078: lui $t1, 0x71
    a0 = s2;                                                    // 0x0071b07c: move $a0, $s2
    a2 = s1;                                                    // 0x0071b080: move $a2, $s1
    a3 = v0;                                                    // 0x0071b084: move $a3, $v0
    t1 = 0x00712758;  // t1 + 0x2758                            // 0x0071b088: addiu $t1, $t1, 0x2758
    t2 = s3;                                                    // 0x0071b08c: move $t2, $s3
    a1 = sp;                                                    // 0x0071b090: move $a1, $sp
    func_0071ac28();  // 71ac28                                 // 0x0071b094: jal 0x71ac28
    t0 = sp + 0x50;                                             // 0x0071b098: addiu $t0, $sp, 0x50
    a0 = 0x17;                                                  // 0x0071b09c: addiu $a0, $zero, 0x17
    v1 = sp + 0x27;                                             // 0x0071b0a0: addiu $v1, $sp, 0x27
    /* nop */                                                   // 0x0071b0a4: nop 
label_0x71b0a8:
    a0 = a0 + -1;                                               // 0x0071b0a8: addiu $a0, $a0, -1
    *(uint8_t*)(v1) = 0;                                        // 0x0071b0ac: sb $zero, 0($v1)
    /* nop */                                                   // 0x0071b0b0: nop 
    /* nop */                                                   // 0x0071b0b4: nop 
    /* nop */                                                   // 0x0071b0b8: nop 
    if (a0 >= 0) goto label_0x71b0a8;                           // 0x0071b0bc: bgez $a0, 0x71b0a8
    v1 = v1 + -1;                                               // 0x0071b0c0: addiu $v1, $v1, -1
    s0 = *(int64_t*)((sp) + 0x60);                              // 0x0071b0c4: ld $s0, 0x60($sp)
    s1 = *(int64_t*)((sp) + 0x68);                              // 0x0071b0c8: ld $s1, 0x68($sp)
    s2 = *(int64_t*)((sp) + 0x70);                              // 0x0071b0cc: ld $s2, 0x70($sp)
    s3 = *(int64_t*)((sp) + 0x78);                              // 0x0071b0d0: ld $s3, 0x78($sp)
    s4 = *(int64_t*)((sp) + 0x80);                              // 0x0071b0d4: ld $s4, 0x80($sp)
    ra = *(int64_t*)((sp) + 0x88);                              // 0x0071b0d8: ld $ra, 0x88($sp)
    return;                                                     // 0x0071b0dc: jr $ra
    sp = sp + 0x90;                                             // 0x0071b0e0: addiu $sp, $sp, 0x90
}