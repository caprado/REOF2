void func_007da160() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x007da160: addiu $sp, $sp, -0x60
    v0 = 0x4120 << 16;                                          // 0x007da164: lui $v0, 0x4120
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x007da168: sd $ra, 0x20($sp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x007da16c: mtc1 $v0, $f0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007da170: sq $s1, 0x10($sp)
    a1 = sp + 0x40;                                             // 0x007da174: addiu $a1, $sp, 0x40
    *(vec128_t*)(sp) = s0;                                      // 0x007da178: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x007da17c: move $s1, $a0
    FPU_F1 = *(float*)((a0) + 0x1038);  // Load float           // 0x007da180: lwc1 $f1, 0x1038($a0)
    a2 = sp + 0x30;                                             // 0x007da184: addiu $a2, $sp, 0x30
    a3 = sp + 0x50;                                             // 0x007da188: addiu $a3, $sp, 0x50
    t0 = -1;                                                    // 0x007da18c: addiu $t0, $zero, -1
    t1 = 0;                                                     // 0x007da190: move $t1, $zero
    t2 = sp + 0x5c;                                             // 0x007da194: addiu $t2, $sp, 0x5c
    s0 = 0;                                                     // 0x007da198: move $s0, $zero
    *(float*)((sp) + 0x40) = FPU_F1;  // Store float            // 0x007da19c: swc1 $f1, 0x40($sp)
    FPU_F1 = *(float*)((a0) + 0x1040);  // Load float           // 0x007da1a0: lwc1 $f1, 0x1040($a0)
    *(float*)((sp) + 0x48) = FPU_F1;  // Store float            // 0x007da1a4: swc1 $f1, 0x48($sp)
    FPU_F1 = *(float*)((a0) + 0x3c);  // Load float             // 0x007da1a8: lwc1 $f1, 0x3c($a0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x007da1ac: add.s $f0, $f0, $f1
    a0 = s1 + 0x38;                                             // 0x007da1b0: addiu $a0, $s1, 0x38
    func_00549660();  // 549660                                 // 0x007da1b4: jal 0x549660
    *(float*)((sp) + 0x44) = FPU_F0;  // Store float            // 0x007da1b8: swc1 $f0, 0x44($sp)
    if (v0 == 0) goto label_0x7da294;                           // 0x007da1bc: beqz $v0, 0x7da294
    /* nop */                                                   // 0x007da1c0: nop 
    v1 = *(uint16_t*)((sp) + 0x5c);                             // 0x007da1c4: lhu $v1, 0x5c($sp)
    v0 = 0x80;                                                  // 0x007da1c8: addiu $v0, $zero, 0x80
    if (v1 == v0) goto label_0x7da21c;                          // 0x007da1cc: beq $v1, $v0, 0x7da21c
    a0 = s1 + 0x38;                                             // 0x007da1d0: addiu $a0, $s1, 0x38
    v0 = 0x100;                                                 // 0x007da1d4: addiu $v0, $zero, 0x100
    if (v1 == v0) goto label_0x7da218;                          // 0x007da1d8: beq $v1, $v0, 0x7da218
    v0 = 0x40;                                                  // 0x007da1dc: addiu $v0, $zero, 0x40
    if (v1 == v0) goto label_0x7da218;                          // 0x007da1e0: beq $v1, $v0, 0x7da218
    /* nop */                                                   // 0x007da1e4: nop 
    v0 = 0x20;                                                  // 0x007da1e8: addiu $v0, $zero, 0x20
    if (v1 == v0) goto label_0x7da218;                          // 0x007da1ec: beq $v1, $v0, 0x7da218
    v0 = 8;                                                     // 0x007da1f0: addiu $v0, $zero, 8
    if (v1 == v0) goto label_0x7da218;                          // 0x007da1f4: beq $v1, $v0, 0x7da218
    /* nop */                                                   // 0x007da1f8: nop 
    v0 = 0x10;                                                  // 0x007da1fc: addiu $v0, $zero, 0x10
    if (v1 == v0) goto label_0x7da218;                          // 0x007da200: beq $v1, $v0, 0x7da218
    v0 = 4;                                                     // 0x007da204: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x7da218;                          // 0x007da208: beq $v1, $v0, 0x7da218
    /* nop */                                                   // 0x007da20c: nop 
    goto label_0x7da298;                                        // 0x007da210: b 0x7da298
    v0 = s0;                                                    // 0x007da214: move $v0, $s0
label_0x7da218:
    a0 = s1 + 0x38;                                             // 0x007da218: addiu $a0, $s1, 0x38
label_0x7da21c:
    func_00191ac0();  // 191ac0                                 // 0x007da21c: jal 0x191ac0
    a1 = sp + 0x30;                                             // 0x007da220: addiu $a1, $sp, 0x30
    v0 = 0x425c << 16;                                          // 0x007da224: lui $v0, 0x425c
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x007da228: mtc1 $v0, $f1
    /* nop */                                                   // 0x007da22c: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x007da230: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x7da294;                         // 0x007da234: bc1f 0x7da294
    /* nop */                                                   // 0x007da238: nop 
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x007da23c: lh $v1, 0x92($s1)
    v0 = *(uint16_t*)((s1) + 0x1054);                           // 0x007da240: lhu $v0, 0x1054($s1)
    v0 = v1 - v0;                                               // 0x007da244: subu $v0, $v1, $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x007da248: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x007da24c: dsra32 $v0, $v0, 0x10
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x007da250: mtc1 $v0, $f0
    func_00191e50();  // 191e50                                 // 0x007da254: jal 0x191e50
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x007da258: cvt.s.w $f12, $f0
    v0 = 0xe39;                                                 // 0x007da25c: addiu $v0, $zero, 0xe39
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x007da260: mtc1 $v0, $f1
    /* nop */                                                   // 0x007da264: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x007da268: cvt.s.w $f1, $f1
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x007da26c: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x7da294;                         // 0x007da270: bc1f 0x7da294
    v0 = 0x4248 << 16;                                          // 0x007da274: lui $v0, 0x4248
    a0 = s1;                                                    // 0x007da278: move $a0, $s1
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x007da27c: mtc1 $v0, $f12
    func_0063abf0();  // 63abf0                                 // 0x007da280: jal 0x63abf0
    a1 = 0x2000;                                                // 0x007da284: addiu $a1, $zero, 0x2000
    if (v0 == 0) goto label_0x7da294;                           // 0x007da288: beqz $v0, 0x7da294
    /* nop */                                                   // 0x007da28c: nop 
    s0 = 1;                                                     // 0x007da290: addiu $s0, $zero, 1
label_0x7da294:
    v0 = s0;                                                    // 0x007da294: move $v0, $s0
label_0x7da298:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007da298: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007da29c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007da2a0: lq $s0, 0($sp)
    return;                                                     // 0x007da2a4: jr $ra
    sp = sp + 0x60;                                             // 0x007da2a8: addiu $sp, $sp, 0x60
}