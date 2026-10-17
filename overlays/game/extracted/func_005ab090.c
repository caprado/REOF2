void func_005ab090() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005ab090: addiu $sp, $sp, -0x40
    v0 = 1;                                                     // 0x005ab094: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005ab098: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005ab09c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005ab0a0: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x005ab0a4: lbu $v1, 8($a0)
    if (v1 == v0) goto label_0x5ab0e0;                          // 0x005ab0a8: beq $v1, $v0, 0x5ab0e0
    s0 = a0;                                                    // 0x005ab0ac: move $s0, $a0
    if (v1 == 0) goto label_0x5ab0c0;                           // 0x005ab0b0: beqz $v1, 0x5ab0c0
    /* nop */                                                   // 0x005ab0b4: nop 
    goto label_0x5ab170;                                        // 0x005ab0b8: b 0x5ab170
    /* nop */                                                   // 0x005ab0bc: nop 
label_0x5ab0c0:
    func_005abaa0();  // 5abaa0                                 // 0x005ab0c0: jal 0x5abaa0
    a0 = *(uint8_t*)((s0) + 4);                                 // 0x005ab0c4: lbu $a0, 4($s0)
    *(uint32_t*)((s0) + 0x24) = v0;                             // 0x005ab0c8: sw $v0, 0x24($s0)
    FPU_F0 = *(float*)((v0) + 0x3c);  // Load float             // 0x005ab0cc: lwc1 $f0, 0x3c($v0)
    *(float*)((s0) + 0x74) = FPU_F0;  // Store float            // 0x005ab0d0: swc1 $f0, 0x74($s0)
    v0 = *(uint8_t*)((s0) + 8);                                 // 0x005ab0d4: lbu $v0, 8($s0)
    v0 = v0 + 1;                                                // 0x005ab0d8: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x005ab0dc: sb $v0, 8($s0)
label_0x5ab0e0:
    s1 = *(int32_t*)((s0) + 0x24);                              // 0x005ab0e0: lw $s1, 0x24($s0)
    a1 = *(int32_t*)((s1) + 0x1f0);                             // 0x005ab0e4: lw $a1, 0x1f0($s1)
    func_0018fe90();  // 18fe90                                 // 0x005ab0e8: jal 0x18fe90
    a0 = sp + 0x30;                                             // 0x005ab0ec: addiu $a0, $sp, 0x30
    FPU_F3 = *(float*)((s1) + 0x38);  // Load float             // 0x005ab0f0: lwc1 $f3, 0x38($s1)
    FPU_F2 = *(float*)((sp) + 0x30);  // Load float             // 0x005ab0f4: lwc1 $f2, 0x30($sp)
    FPU_F1 = *(float*)((sp) + 0x34);  // Load float             // 0x005ab0f8: lwc1 $f1, 0x34($sp)
    FPU_F0 = *(float*)((sp) + 0x38);  // Load float             // 0x005ab0fc: lwc1 $f0, 0x38($sp)
    FPU_F2 = FPU_F2 + FPU_F3;                                   // 0x005ab100: add.s $f2, $f2, $f3
    *(float*)((sp) + 0x30) = FPU_F2;  // Store float            // 0x005ab104: swc1 $f2, 0x30($sp)
    FPU_F2 = *(float*)((s1) + 0x3c);  // Load float             // 0x005ab108: lwc1 $f2, 0x3c($s1)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x005ab10c: add.s $f1, $f1, $f2
    *(float*)((sp) + 0x34) = FPU_F1;  // Store float            // 0x005ab110: swc1 $f1, 0x34($sp)
    FPU_F1 = *(float*)((s1) + 0x40);  // Load float             // 0x005ab114: lwc1 $f1, 0x40($s1)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005ab118: add.s $f0, $f0, $f1
    *(float*)((sp) + 0x38) = FPU_F0;  // Store float            // 0x005ab11c: swc1 $f0, 0x38($sp)
    FPU_F1 = *(float*)((s0) + 0x70);  // Load float             // 0x005ab120: lwc1 $f1, 0x70($s0)
    FPU_F0 = *(float*)((s1) + 0x3c);  // Load float             // 0x005ab124: lwc1 $f0, 0x3c($s1)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005ab128: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x5ab164;                         // 0x005ab12c: bc1f 0x5ab164
    /* nop */                                                   // 0x005ab130: nop 
    FPU_F0 = *(float*)((s0) + 0x74);  // Load float             // 0x005ab134: lwc1 $f0, 0x74($s0)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005ab138: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x5ab164;                          // 0x005ab13c: bc1t 0x5ab164
    a0 = 1;                                                     // 0x005ab140: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x005ab144: jal 0x1ae5c0
    /* nop */                                                   // 0x005ab148: nop 
    v1 = v0 & 0xffff;                                           // 0x005ab14c: andi $v1, $v0, 0xffff
    a0 = sp + 0x30;                                             // 0x005ab150: addiu $a0, $sp, 0x30
    v0 = *(uint8_t*)((s0) + 5);                                 // 0x005ab154: lbu $v0, 5($s0)
    v1 = v1 & 1;                                                // 0x005ab158: andi $v1, $v1, 1
    func_001b8170();  // 1b8170                                 // 0x005ab15c: jal 0x1b8170
    a1 = v0 + v1;                                               // 0x005ab160: addu $a1, $v0, $v1
label_0x5ab164:
    FPU_F0 = *(float*)((s1) + 0x3c);  // Load float             // 0x005ab164: lwc1 $f0, 0x3c($s1)
    goto label_0x5ab178;                                        // 0x005ab168: b 0x5ab178
    *(float*)((s0) + 0x74) = FPU_F0;  // Store float            // 0x005ab16c: swc1 $f0, 0x74($s0)
label_0x5ab170:
    func_00545800();  // 545800                                 // 0x005ab170: jal 0x545800
    /* nop */                                                   // 0x005ab174: nop 
label_0x5ab178:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005ab178: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005ab17c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005ab180: lq $s0, 0($sp)
    return;                                                     // 0x005ab184: jr $ra
    sp = sp + 0x40;                                             // 0x005ab188: addiu $sp, $sp, 0x40
}