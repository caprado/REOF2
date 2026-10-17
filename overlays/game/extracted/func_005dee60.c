void func_005dee60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005dee60: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005dee64: sd $ra, 0x20($sp)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x005dee68: mtc1 $zero, $f0
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005dee6c: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005dee70: swc1 $f20, 0($sp)
    FPU_F20 = FPU_F12;                                          // 0x005dee74: mov.s $f20, $f12
    FPU_cond = (FPU_F0 == FPU_F20);                             // 0x005dee78: c.eq.s $f0, $f20
    if (!FPU_cond) goto label_0x5dee8c;                         // 0x005dee7c: bc1f 0x5dee8c
    s0 = a0;                                                    // 0x005dee80: move $s0, $a0
    goto label_0x5deefc;                                        // 0x005dee84: b 0x5deefc
    v0 = 0;                                                     // 0x005dee88: move $v0, $zero
label_0x5dee8c:
    func_00191a70();  // 191a70                                 // 0x005dee8c: jal 0x191a70
    a0 = s0 + 0xc0;                                             // 0x005dee90: addiu $a0, $s0, 0xc0
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x005dee94: mtc1 $zero, $f1
    /* nop */                                                   // 0x005dee98: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005dee9c: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x5deeb0;                         // 0x005deea0: bc1f 0x5deeb0
    v0 = 0;                                                     // 0x005deea4: move $v0, $zero
    goto label_0x5def00;                                        // 0x005deea8: b 0x5def00
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005deeac: ld $ra, 0x20($sp)
label_0x5deeb0:
    /* nop */                                                   // 0x005deeb0: nop 
    /* nop */                                                   // 0x005deeb4: nop 
    FPU_F12 = FPU_F20 / FPU_F0;                                 // 0x005deeb8: div.s $f12, $f20, $f0
    /* nop */                                                   // 0x005deebc: nop 
    a0 = sp + 0x30;                                             // 0x005deec0: addiu $a0, $sp, 0x30
    func_003435d0();  // 3435d0                                 // 0x005deec4: jal 0x3435d0
    a1 = s0 + 0xc0;                                             // 0x005deec8: addiu $a1, $s0, 0xc0
    a0 = sp + 0x30;                                             // 0x005deecc: addiu $a0, $sp, 0x30
    a2 = s0 + 0x38;                                             // 0x005deed0: addiu $a2, $s0, 0x38
    func_003434f0();  // 3434f0                                 // 0x005deed4: jal 0x3434f0
    a1 = a0;                                                    // 0x005deed8: move $a1, $a0
    v0 = 2 << 16;                                               // 0x005deedc: lui $v0, 2
    a0 = s0 + 0x38;                                             // 0x005deee0: addiu $a0, $s0, 0x38
    a1 = sp + 0x30;                                             // 0x005deee4: addiu $a1, $sp, 0x30
    a3 = 0;                                                     // 0x005deee8: move $a3, $zero
    a2 = 0x0002ffff;  // v0 | 0xffff                            // 0x005deeec: ori $a2, $v0, 0xffff
    func_00549a00();  // 549a00                                 // 0x005deef0: jal 0x549a00
    t0 = sp + 0x3c;                                             // 0x005deef4: addiu $t0, $sp, 0x3c
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005deef8: sltu $v0, $zero, $v0
label_0x5deefc:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005deefc: ld $ra, 0x20($sp)
label_0x5def00:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005def00: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005def04: lq $s0, 0x10($sp)
    return;                                                     // 0x005def08: jr $ra
    sp = sp + 0x40;                                             // 0x005def0c: addiu $sp, $sp, 0x40
}