void func_0055fb50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x0055fb50: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x0055fb54: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x0055fb58: sq $s4, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x0055fb5c: sq $s3, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x0055fb60: sq $s2, 0x30($sp)
    s3 = a0;                                                    // 0x0055fb64: move $s3, $a0
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0055fb68: sq $s1, 0x20($sp)
    s2 = a1;                                                    // 0x0055fb6c: move $s2, $a1
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0055fb70: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0055fb74: swc1 $f20, 0($sp)
    FPU_F20 = FPU_F12;                                          // 0x0055fb78: mov.s $f20, $f12
    if (s3 != 0) goto label_0x55fb8c;                           // 0x0055fb7c: bnez $s3, 0x55fb8c
    *(uint32_t*)((sp) + 0x8c) = 0;                              // 0x0055fb80: sw $zero, 0x8c($sp)
    goto label_0x55fc18;                                        // 0x0055fb84: b 0x55fc18
    v0 = 1;                                                     // 0x0055fb88: addiu $v0, $zero, 1
label_0x55fb8c:
    func_0018fba0();  // 18fba0                                 // 0x0055fb8c: jal 0x18fba0
    a0 = s3 + 0x180;                                            // 0x0055fb90: addiu $a0, $s3, 0x180
    FPU_F0 = (int32_t)FPU_F20;  // float -> int                 // 0x0055fb94: cvt.w.s $f0, $f20
    s1 = 0;                                                     // 0x0055fb98: move $s1, $zero
    s0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0055fb9c: mfc1 $s0, $f0
    v1 = s1 << 2;                                               // 0x0055fba0: sll $v1, $s1, 2
label_0x55fba4:
    v0 = s1 << 3;                                               // 0x0055fba4: sll $v0, $s1, 3
    v1 = v1 + sp;                                               // 0x0055fba8: addu $v1, $v1, $sp
    v0 = s2 + v0;                                               // 0x0055fbac: addu $v0, $s2, $v0
    s4 = v1 + 0x70;                                             // 0x0055fbb0: addiu $s4, $v1, 0x70
    *(uint32_t*)(s4) = 0;                                       // 0x0055fbb4: sw $zero, 0($s4)
    a0 = *(int32_t*)(v0);                                       // 0x0055fbb8: lw $a0, 0($v0)
    if (a0 == 0) goto label_0x55fbdc;                           // 0x0055fbbc: beqz $a0, 0x55fbdc
    /* nop */                                                   // 0x0055fbc0: nop 
    a2 = *(int32_t*)((v0) + 4);                                 // 0x0055fbc4: lw $a2, 4($v0)
    if (a2 == 0) goto label_0x55fbdc;                           // 0x0055fbc8: beqz $a2, 0x55fbdc
    a1 = s0;                                                    // 0x0055fbcc: move $a1, $s0
    func_00690520();  // 690520                                 // 0x0055fbd0: jal 0x690520
    a3 = sp + 0x8c;                                             // 0x0055fbd4: addiu $a3, $sp, 0x8c
    *(float*)(s4) = FPU_F0;  // Store float                     // 0x0055fbd8: swc1 $f0, 0($s4)
label_0x55fbdc:
    s1 = s1 + 1;                                                // 0x0055fbdc: addiu $s1, $s1, 1
    v0 = (s1 < 6) ? 1 : 0;                                      // 0x0055fbe0: slti $v0, $s1, 6
    if (v0 != 0) goto label_0x55fba4;                           // 0x0055fbe4: bnez $v0, 0x55fba4
    v1 = s1 << 2;                                               // 0x0055fbe8: sll $v1, $s1, 2
    FPU_F12 = *(float*)((sp) + 0x7c);  // Load float            // 0x0055fbec: lwc1 $f12, 0x7c($sp)
    FPU_F13 = *(float*)((sp) + 0x80);  // Load float            // 0x0055fbf0: lwc1 $f13, 0x80($sp)
    FPU_F14 = *(float*)((sp) + 0x84);  // Load float            // 0x0055fbf4: lwc1 $f14, 0x84($sp)
    func_00190080();  // 190080                                 // 0x0055fbf8: jal 0x190080
    a0 = s3 + 0x180;                                            // 0x0055fbfc: addiu $a0, $s3, 0x180
    FPU_F12 = *(float*)((sp) + 0x70);  // Load float            // 0x0055fc00: lwc1 $f12, 0x70($sp)
    FPU_F13 = *(float*)((sp) + 0x74);  // Load float            // 0x0055fc04: lwc1 $f13, 0x74($sp)
    FPU_F14 = *(float*)((sp) + 0x78);  // Load float            // 0x0055fc08: lwc1 $f14, 0x78($sp)
    func_0018fe10();  // 18fe10                                 // 0x0055fc0c: jal 0x18fe10
    a0 = s3 + 0x180;                                            // 0x0055fc10: addiu $a0, $s3, 0x180
    v0 = *(uint8_t*)((sp) + 0x8c);                              // 0x0055fc14: lbu $v0, 0x8c($sp)
label_0x55fc18:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x0055fc18: ld $ra, 0x60($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0055fc1c: lwc1 $f20, 0($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x0055fc20: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x0055fc24: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x0055fc28: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0055fc2c: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0055fc30: lq $s0, 0x10($sp)
    return;                                                     // 0x0055fc34: jr $ra
    sp = sp + 0x90;                                             // 0x0055fc38: addiu $sp, $sp, 0x90
}