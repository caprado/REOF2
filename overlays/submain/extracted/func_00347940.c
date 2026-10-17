void func_00347940() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00347940: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00347944: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00347948: sq $s0, 0($sp)
    v1 = *(int8_t*)((a0) + 1);                                  // 0x0034794c: lb $v1, 1($a0)
    if (v1 == 0) goto label_0x347a40;                           // 0x00347950: beqz $v1, 0x347a40
    s0 = a0;                                                    // 0x00347954: move $s0, $a0
    a1 = *(uint16_t*)((s0) + 0x882);                            // 0x00347958: lhu $a1, 0x882($s0)
    t0 = s0 + 0x70;                                             // 0x0034795c: addiu $t0, $s0, 0x70
    a3 = 0;                                                     // 0x00347960: move $a3, $zero
    a2 = 0;                                                     // 0x00347964: move $a2, $zero
    goto label_0x3479c4;                                        // 0x00347968: b 0x3479c4
    v1 = -1;                                                    // 0x0034796c: addiu $v1, $zero, -1
label_0x347970:
    v0 = *(int32_t*)((t0) + 0x808);                             // 0x00347970: lw $v0, 0x808($t0)
    a0 = a2 << 3;                                               // 0x00347974: sll $a0, $a2, 3
    a0 = a0 + a2;                                               // 0x00347978: addu $a0, $a0, $a2
    a0 = a0 << 1;                                               // 0x0034797c: sll $a0, $a0, 1
    a0 = a0 + a2;                                               // 0x00347980: addu $a0, $a0, $a2
    a0 = a0 << 3;                                               // 0x00347984: sll $a0, $a0, 3
    a0 = v0 + a0;                                               // 0x00347988: addu $a0, $v0, $a0
    v0 = *(int32_t*)(a0);                                       // 0x0034798c: lw $v0, 0($a0)
    if (v0 == v1) goto label_0x3479c0;                          // 0x00347990: beq $v0, $v1, 0x3479c0
    /* nop */                                                   // 0x00347994: nop 
    if (v0 == 0) goto label_0x3479c0;                           // 0x00347998: beqz $v0, 0x3479c0
    /* nop */                                                   // 0x0034799c: nop 
    v0 = s0 + a2;                                               // 0x003479a0: addu $v0, $s0, $a2
    v0 = *(uint8_t*)((v0) + 8);                                 // 0x003479a4: lbu $v0, 8($v0)
    if (v0 == 0) goto label_0x3479c0;                           // 0x003479a8: beqz $v0, 0x3479c0
    /* nop */                                                   // 0x003479ac: nop 
    v0 = *(uint8_t*)((a0) + 0x88);                              // 0x003479b0: lbu $v0, 0x88($a0)
    if (v0 == 0) goto label_0x3479c0;                           // 0x003479b4: beqz $v0, 0x3479c0
    /* nop */                                                   // 0x003479b8: nop 
    a3 = 1;                                                     // 0x003479bc: addiu $a3, $zero, 1
label_0x3479c0:
    a2 = a2 + 1;                                                // 0x003479c0: addiu $a2, $a2, 1
label_0x3479c4:
    v0 = (a2 < a1) ? 1 : 0;                                     // 0x003479c4: slt $v0, $a2, $a1
    if (v0 != 0) goto label_0x347970;                           // 0x003479c8: bnez $v0, 0x347970
    /* nop */                                                   // 0x003479cc: nop 
    if (a3 == 0) goto label_0x347a38;                           // 0x003479d0: beqz $a3, 0x347a38
    a0 = s0;                                                    // 0x003479d4: move $a0, $s0
    v0 = *(int32_t*)((s0) + 0x890);                             // 0x003479d8: lw $v0, 0x890($s0)
    v0 = *(int16_t*)((v0) + 0xc2);                              // 0x003479dc: lh $v0, 0xc2($v0)
    v0 = (v0 < 2) ? 1 : 0;                                      // 0x003479e0: slti $v0, $v0, 2
    if (v0 != 0) goto label_0x347a00;                           // 0x003479e4: bnez $v0, 0x347a00
    /* nop */                                                   // 0x003479e8: nop 
    a1 = *(int32_t*)((s0) + 0x898);                             // 0x003479ec: lw $a1, 0x898($s0)
    func_0018fe90();  // 18fe90                                 // 0x003479f0: jal 0x18fe90
    a0 = sp + 0x20;                                             // 0x003479f4: addiu $a0, $sp, 0x20
    goto label_0x347a1c;                                        // 0x003479f8: b 0x347a1c
    /* nop */                                                   // 0x003479fc: nop 
label_0x347a00:
    FPU_F2 = *(float*)((s0) + 0x20);  // Load float             // 0x00347a00: lwc1 $f2, 0x20($s0)
    v0 = sp + 0x20;                                             // 0x00347a04: addiu $v0, $sp, 0x20
    FPU_F1 = *(float*)((s0) + 0x24);  // Load float             // 0x00347a08: lwc1 $f1, 0x24($s0)
    FPU_F0 = *(float*)((s0) + 0x28);  // Load float             // 0x00347a0c: lwc1 $f0, 0x28($s0)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x00347a10: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x00347a14: swc1 $f1, 4($v0)
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x00347a18: swc1 $f0, 8($v0)
label_0x347a1c:
    a0 = 0x34 << 16;                                            // 0x00347a1c: lui $a0, 0x34
    a1 = s0;                                                    // 0x00347a20: move $a1, $s0
    a0 = 0x00347a50;  // a0 + 0x7a50                            // 0x00347a24: addiu $a0, $a0, 0x7a50
    func_001b2110();  // 1b2110                                 // 0x00347a28: jal 0x1b2110
    a2 = sp + 0x20;                                             // 0x00347a2c: addiu $a2, $sp, 0x20
    goto label_0x347a44;                                        // 0x00347a30: b 0x347a44
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00347a34: ld $ra, 0x10($sp)
label_0x347a38:
    func_00347a60();  // 347a60                                 // 0x00347a38: jal 0x347a60
    /* nop */                                                   // 0x00347a3c: nop 
label_0x347a40:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00347a40: ld $ra, 0x10($sp)
label_0x347a44:
    s0 = *(vec128_t*)(sp);                                      // 0x00347a44: lq $s0, 0($sp)
    return;                                                     // 0x00347a48: jr $ra
    sp = sp + 0x30;                                             // 0x00347a4c: addiu $sp, $sp, 0x30
}