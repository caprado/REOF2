void func_00547230() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00547230: addiu $sp, $sp, -0x60
    v1 = 4;                                                     // 0x00547234: addiu $v1, $zero, 4
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x00547238: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x0054723c: sq $s3, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x00547240: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x00547244: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00547248: sq $s0, 0x10($sp)
    s1 = a0;                                                    // 0x0054724c: move $s1, $a0
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x00547250: swc1 $f21, 4($sp)
    s0 = a1;                                                    // 0x00547254: move $s0, $a1
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00547258: swc1 $f20, 0($sp)
    a0 = *(int32_t*)((a0) + 0xfbc);                             // 0x0054725c: lw $a0, 0xfbc($a0)
    FPU_F21 = FPU_F12;                                          // 0x00547260: mov.s $f21, $f12
    if (a0 == v1) goto label_0x547280;                          // 0x00547264: beq $a0, $v1, 0x547280
    FPU_F20 = FPU_F13;                                          // 0x00547268: mov.s $f20, $f13
    v1 = 3;                                                     // 0x0054726c: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x547284;                          // 0x00547270: beq $a0, $v1, 0x547284
    s2 = 2;                                                     // 0x00547274: addiu $s2, $zero, 2
    goto label_0x54728c;                                        // 0x00547278: b 0x54728c
    v1 = *(int32_t*)((s1) + 0x514);                             // 0x0054727c: lw $v1, 0x514($s1)
label_0x547280:
    s2 = 2;                                                     // 0x00547280: addiu $s2, $zero, 2
label_0x547284:
    goto label_0x547294;                                        // 0x00547284: b 0x547294
    s3 = 0;                                                     // 0x00547288: move $s3, $zero
label_0x54728c:
    s2 = *(uint8_t*)((v1) + 1);                                 // 0x0054728c: lbu $s2, 1($v1)
    s3 = 0;                                                     // 0x00547290: move $s3, $zero
label_0x547294:
    goto label_0x5472cc;                                        // 0x00547294: b 0x5472cc
    v1 = ((unsigned)s3 < (unsigned)s2) ? 1 : 0;                 // 0x00547298: sltu $v1, $s3, $s2
label_0x54729c:
    a1 = *(int32_t*)((s1) + 0x514);                             // 0x0054729c: lw $a1, 0x514($s1)
    a3 = s3 & 0xffff;                                           // 0x005472a0: andi $a3, $s3, 0xffff
    a0 = s1;                                                    // 0x005472a4: move $a0, $s1
    a2 = s0;                                                    // 0x005472a8: move $a2, $s0
    FPU_F12 = FPU_F21;                                          // 0x005472ac: mov.s $f12, $f21
    func_00546db0();  // 546db0                                 // 0x005472b0: jal 0x546db0
    FPU_F13 = FPU_F20;                                          // 0x005472b4: mov.s $f13, $f20
    v1 = s3 << 5;                                               // 0x005472b8: sll $v1, $s3, 5
    v1 = s1 + v1;                                               // 0x005472bc: addu $v1, $s1, $v1
    s3 = s3 + 1;                                                // 0x005472c0: addiu $s3, $s3, 1
    *(uint16_t*)((v1) + 0x1f2) = s0;                            // 0x005472c4: sh $s0, 0x1f2($v1)
    v1 = ((unsigned)s3 < (unsigned)s2) ? 1 : 0;                 // 0x005472c8: sltu $v1, $s3, $s2
label_0x5472cc:
    if (v1 != 0) goto label_0x54729c;                           // 0x005472cc: bnez $v1, 0x54729c
    /* nop */                                                   // 0x005472d0: nop 
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005472d4: ld $ra, 0x50($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x005472d8: lwc1 $f21, 4($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x005472dc: lq $s3, 0x40($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005472e0: lwc1 $f20, 0($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x005472e4: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005472e8: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005472ec: lq $s0, 0x10($sp)
    return;                                                     // 0x005472f0: jr $ra
    sp = sp + 0x60;                                             // 0x005472f4: addiu $sp, $sp, 0x60
}