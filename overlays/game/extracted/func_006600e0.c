void func_006600e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x006600e0: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006600e4: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x006600e8: sq $s3, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x006600ec: sq $s2, 0x30($sp)
    s3 = a0;                                                    // 0x006600f0: move $s3, $a0
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x006600f4: sq $s1, 0x20($sp)
    s2 = a1;                                                    // 0x006600f8: move $s2, $a1
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x006600fc: sq $s0, 0x10($sp)
    s0 = a2;                                                    // 0x00660100: move $s0, $a2
    func_001afb50();  // 1afb50                                 // 0x00660104: jal 0x1afb50
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00660108: swc1 $f20, 0($sp)
    v1 = 1;                                                     // 0x0066010c: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x660288;                          // 0x00660110: bne $v0, $v1, 0x660288
    a1 = s2 & 0xff;                                             // 0x00660114: andi $a1, $s2, 0xff
    a2 = s3 & 0xff;                                             // 0x00660118: andi $a2, $s3, 0xff
    s1 = v1 << a1;                                              // 0x0066011c: sllv $s1, $v1, $a1
    v1 = a2 << 1;                                               // 0x00660120: sll $v1, $a2, 1
    a0 = v1 + a2;                                               // 0x00660124: addu $a0, $v1, $a2
    v1 = 0x49 << 16;                                            // 0x00660128: lui $v1, 0x49
    a0 = a0 << 2;                                               // 0x0066012c: sll $a0, $a0, 2
    v1 = 0x00490214;  // v1 + 0x214                             // 0x00660130: addiu $v1, $v1, 0x214
    v1 = v1 + a0;                                               // 0x00660134: addu $v1, $v1, $a0
    v1 = *(uint16_t*)(v1);                                      // 0x00660138: lhu $v1, 0($v1)
    v1 = v1 & s1;                                               // 0x0066013c: and $v1, $v1, $s1
    if (v1 == 0) goto label_0x660190;                           // 0x00660140: beqz $v1, 0x660190
    /* nop */                                                   // 0x00660144: nop 
    v1 = 0x47 << 16;                                            // 0x00660148: lui $v1, 0x47
    a0 = a2 << 6;                                               // 0x0066014c: sll $a0, $a2, 6
    v1 = 0x004776e0;  // v1 + 0x76e0                            // 0x00660150: addiu $v1, $v1, 0x76e0
    a0 = v1 + a0;                                               // 0x00660154: addu $a0, $v1, $a0
    v1 = a1 << 1;                                               // 0x00660158: sll $v1, $a1, 1
    a0 = v1 + a0;                                               // 0x0066015c: addu $a0, $v1, $a0
    v1 = v1 + a1;                                               // 0x00660160: addu $v1, $v1, $a1
    *(uint16_t*)(a0) = 0;                                       // 0x00660164: sh $zero, 0($a0)
    a1 = v1 << 5;                                               // 0x00660168: sll $a1, $v1, 5
    a0 = 0x48 << 16;                                            // 0x0066016c: lui $a0, 0x48
    a0 = 0x0047972b;  // a0 + -0x68d5                           // 0x00660170: addiu $a0, $a0, -0x68d5
    v1 = 0x48 << 16;                                            // 0x00660174: lui $v1, 0x48
    v1 = 0x00479736;  // v1 + -0x68ca                           // 0x00660178: addiu $v1, $v1, -0x68ca
    a0 = a0 + a1;                                               // 0x0066017c: addu $a0, $a0, $a1
    v1 = v1 + a1;                                               // 0x00660180: addu $v1, $v1, $a1
    *(uint8_t*)(a0) = 0;                                        // 0x00660184: sb $zero, 0($a0)
    goto label_0x660288;                                        // 0x00660188: b 0x660288
    *(uint16_t*)(v1) = 0;                                       // 0x0066018c: sh $zero, 0($v1)
label_0x660190:
    FPU_F0 = s0;  // move to FPU (bit copy)                     // 0x00660190: mtc1 $s0, $f0
    v1 = 0x49 << 16;                                            // 0x00660194: lui $v1, 0x49
    v1 = 0x00490216;  // v1 + 0x216                             // 0x00660198: addiu $v1, $v1, 0x216
    s0 = sp + 0x64;                                             // 0x0066019c: addiu $s0, $sp, 0x64
    v1 = v1 + a0;                                               // 0x006601a0: addu $v1, $v1, $a0
    *(uint8_t*)(s0) = 0;                                        // 0x006601a4: sb $zero, 0($s0)
    v1 = *(uint16_t*)(v1);                                      // 0x006601a8: lhu $v1, 0($v1)
    v1 = v1 & s1;                                               // 0x006601ac: and $v1, $v1, $s1
    if (v1 == 0) goto label_0x6601c8;                           // 0x006601b0: beqz $v1, 0x6601c8
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x006601b4: cvt.s.w $f20, $f0
    v1 = 0x40a0 << 16;                                          // 0x006601b8: lui $v1, 0x40a0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006601bc: mtc1 $v1, $f0
    /* nop */                                                   // 0x006601c0: nop 
    FPU_F20 = FPU_F20 / FPU_F0;                                 // 0x006601c4: div.s $f20, $f20, $f0
label_0x6601c8:
    v1 = 0x3f80 << 16;                                          // 0x006601c8: lui $v1, 0x3f80
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006601cc: mtc1 $v1, $f0
    /* nop */                                                   // 0x006601d0: nop 
    FPU_cond = (FPU_F20 < FPU_F0);                              // 0x006601d4: c.lt.s $f20, $f0
    if (FPU_cond) goto label_0x660288;                          // 0x006601d8: bc1t 0x660288
    FPU_F0 = (int32_t)FPU_F20;  // float -> int                 // 0x006601dc: cvt.w.s $f0, $f20
    a0 = s3;                                                    // 0x006601e0: move $a0, $s3
    a2 = FPU_F0;  // move from FPU (bit copy)                   // 0x006601e4: mfc1 $a2, $f0
    func_00543a60();  // 543a60                                 // 0x006601e8: jal 0x543a60
    a1 = s2;                                                    // 0x006601ec: move $a1, $s2
    at = 0x31 << 16;                                            // 0x006601f0: lui $at, 0x31
    v1 = 0x49 << 16;                                            // 0x006601f4: lui $v1, 0x49
    a1 = g_003137bc;  // Global at 0x003137bc                   // 0x006601f8: lhu $a1, 0x37bc($at)
    v1 = 0x00490214;  // v1 + 0x214                             // 0x006601fc: addiu $v1, $v1, 0x214
    a0 = a1 << 1;                                               // 0x00660200: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x00660204: addu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x00660208: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x0066020c: addu $v1, $v1, $a0
    v1 = *(uint16_t*)(v1);                                      // 0x00660210: lhu $v1, 0($v1)
    v1 = v1 & s1;                                               // 0x00660214: and $v1, $v1, $s1
    if (v1 != 0) goto label_0x660288;                           // 0x00660218: bnez $v1, 0x660288
    FPU_F0 = (int32_t)FPU_F20;  // float -> int                 // 0x0066021c: cvt.w.s $f0, $f20
    t0 = *(uint8_t*)(s0);                                       // 0x00660220: lbu $t0, 0($s0)
    v1 = 1;                                                     // 0x00660224: addiu $v1, $zero, 1
    v0 = 4;                                                     // 0x00660228: addiu $v0, $zero, 4
    a0 = 5;                                                     // 0x0066022c: addiu $a0, $zero, 5
    a1 = sp + 0x60;                                             // 0x00660230: addiu $a1, $sp, 0x60
    a2 = 0;                                                     // 0x00660234: move $a2, $zero
    a3 = 2;                                                     // 0x00660238: addiu $a3, $zero, 2
    t0 = t0 << 2;                                               // 0x0066023c: sll $t0, $t0, 2
    t1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00660240: mfc1 $t1, $f0
    t0 = t0 + sp;                                               // 0x00660244: addu $t0, $t0, $sp
    *(uint16_t*)((t0) + 0x6a) = t1;                             // 0x00660248: sh $t1, 0x6a($t0)
    t0 = *(uint8_t*)(s0);                                       // 0x0066024c: lbu $t0, 0($s0)
    t0 = t0 << 2;                                               // 0x00660250: sll $t0, $t0, 2
    t0 = t0 + sp;                                               // 0x00660254: addu $t0, $t0, $sp
    *(uint8_t*)((t0) + 0x69) = s2;                              // 0x00660258: sb $s2, 0x69($t0)
    t0 = *(uint8_t*)(s0);                                       // 0x0066025c: lbu $t0, 0($s0)
    t0 = t0 << 2;                                               // 0x00660260: sll $t0, $t0, 2
    t0 = t0 + sp;                                               // 0x00660264: addu $t0, $t0, $sp
    *(uint8_t*)((t0) + 0x68) = s3;                              // 0x00660268: sb $s3, 0x68($t0)
    *(uint8_t*)(s0) = v1;                                       // 0x0066026c: sb $v1, 0($s0)
    *(uint8_t*)((sp) + 0x60) = v0;                              // 0x00660270: sb $v0, 0x60($sp)
    v0 = *(uint8_t*)(s0);                                       // 0x00660274: lbu $v0, 0($s0)
    v0 = v0 << 2;                                               // 0x00660278: sll $v0, $v0, 2
    v0 = v0 + 8;                                                // 0x0066027c: addiu $v0, $v0, 8
    func_001af640();  // 1af640                                 // 0x00660280: jal 0x1af640
    *(uint8_t*)((sp) + 0x61) = v0;                              // 0x00660284: sb $v0, 0x61($sp)
label_0x660288:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x00660288: ld $ra, 0x50($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0066028c: lwc1 $f20, 0($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x00660290: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x00660294: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00660298: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0066029c: lq $s0, 0x10($sp)
    return;                                                     // 0x006602a0: jr $ra
    sp = sp + 0x90;                                             // 0x006602a4: addiu $sp, $sp, 0x90
}