void func_006cdb90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006cdb90: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006cdb94: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x006cdb98: sq $s3, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x006cdb9c: sq $s2, 0x30($sp)
    s3 = a0;                                                    // 0x006cdba0: move $s3, $a0
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x006cdba4: sq $s1, 0x20($sp)
    s2 = a1;                                                    // 0x006cdba8: move $s2, $a1
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x006cdbac: sq $s0, 0x10($sp)
    s1 = a2;                                                    // 0x006cdbb0: move $s1, $a2
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x006cdbb4: swc1 $f20, 0($sp)
    s0 = t0;                                                    // 0x006cdbb8: move $s0, $t0
    FPU_F20 = FPU_F12;                                          // 0x006cdbbc: mov.s $f20, $f12
    a1 = a3;                                                    // 0x006cdbc0: move $a1, $a3
    a0 = sp + 0x60;                                             // 0x006cdbc4: addiu $a0, $sp, 0x60
    func_00343560();  // 343560                                 // 0x006cdbc8: jal 0x343560
    a2 = s3;                                                    // 0x006cdbcc: move $a2, $s3
    a0 = sp + 0x60;                                             // 0x006cdbd0: addiu $a0, $sp, 0x60
    func_00191ba0();  // 191ba0                                 // 0x006cdbd4: jal 0x191ba0
    a1 = s1;                                                    // 0x006cdbd8: move $a1, $s1
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x006cdbdc: mtc1 $zero, $f1
    /* nop */                                                   // 0x006cdbe0: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x006cdbe4: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x6cdc00;                         // 0x006cdbe8: bc1f 0x6cdc00
    a0 = s0;                                                    // 0x006cdbec: move $a0, $s0
    func_00191c80();  // 191c80                                 // 0x006cdbf0: jal 0x191c80
    a1 = s3;                                                    // 0x006cdbf4: move $a1, $s3
    goto label_0x6cdc40;                                        // 0x006cdbf8: b 0x6cdc40
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006cdbfc: ld $ra, 0x50($sp)
label_0x6cdc00:
    FPU_cond = (FPU_F0 <= FPU_F20);                             // 0x006cdc00: c.le.s $f0, $f20
    if (FPU_cond) goto label_0x6cdc20;                          // 0x006cdc04: bc1t 0x6cdc20
    a1 = s1;                                                    // 0x006cdc08: move $a1, $s1
    a0 = s0;                                                    // 0x006cdc0c: move $a0, $s0
    func_00191c80();  // 191c80                                 // 0x006cdc10: jal 0x191c80
    a1 = s2;                                                    // 0x006cdc14: move $a1, $s2
    goto label_0x6cdc3c;                                        // 0x006cdc18: b 0x6cdc3c
    /* nop */                                                   // 0x006cdc1c: nop 
label_0x6cdc20:
    a0 = sp + 0x60;                                             // 0x006cdc20: addiu $a0, $sp, 0x60
    func_003435d0();  // 3435d0                                 // 0x006cdc24: jal 0x3435d0
    FPU_F12 = FPU_F0;                                           // 0x006cdc28: mov.s $f12, $f0
    a0 = s0;                                                    // 0x006cdc2c: move $a0, $s0
    a1 = s3;                                                    // 0x006cdc30: move $a1, $s3
    func_003434f0();  // 3434f0                                 // 0x006cdc34: jal 0x3434f0
    a2 = sp + 0x60;                                             // 0x006cdc38: addiu $a2, $sp, 0x60
label_0x6cdc3c:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006cdc3c: ld $ra, 0x50($sp)
label_0x6cdc40:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x006cdc40: lwc1 $f20, 0($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x006cdc44: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x006cdc48: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x006cdc4c: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x006cdc50: lq $s0, 0x10($sp)
    return;                                                     // 0x006cdc54: jr $ra
    sp = sp + 0x70;                                             // 0x006cdc58: addiu $sp, $sp, 0x70
}