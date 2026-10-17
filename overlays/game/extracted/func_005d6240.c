void func_005d6240() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d6240: addiu $sp, $sp, -0x20
    v0 = 0x1194;                                                // 0x005d6244: addiu $v0, $zero, 0x1194
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005d6248: sd $ra, 0x10($sp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005d624c: mtc1 $v0, $f0
    *(vec128_t*)(sp) = s0;                                      // 0x005d6250: sq $s0, 0($sp)
    FPU_F1 = *(float*)((a0) + 0x40);  // Load float             // 0x005d6254: lwc1 $f1, 0x40($a0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005d6258: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005d625c: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x5d6280;                         // 0x005d6260: bc1f 0x5d6280
    s0 = a0;                                                    // 0x005d6264: move $s0, $a0
    a0 = 0x2b;                                                  // 0x005d6268: addiu $a0, $zero, 0x2b
    a1 = 1;                                                     // 0x005d626c: addiu $a1, $zero, 1
    func_00543620();  // 543620                                 // 0x005d6270: jal 0x543620
    a2 = 0;                                                     // 0x005d6274: move $a2, $zero
    goto label_0x5d6294;                                        // 0x005d6278: b 0x5d6294
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x005d627c: lbu $v1, 0xa($s0)
label_0x5d6280:
    a0 = 0x2b;                                                  // 0x005d6280: addiu $a0, $zero, 0x2b
    a1 = 0;                                                     // 0x005d6284: move $a1, $zero
    func_00543620();  // 543620                                 // 0x005d6288: jal 0x543620
    a2 = 0;                                                     // 0x005d628c: move $a2, $zero
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x005d6290: lbu $v1, 0xa($s0)
label_0x5d6294:
    a1 = 1;                                                     // 0x005d6294: addiu $a1, $zero, 1
    if (v1 == a1) goto label_0x5d62d8;                          // 0x005d6298: beq $v1, $a1, 0x5d62d8
    at = 0x49 << 16;                                            // 0x005d629c: lui $at, 0x49
    if (v1 == 0) goto label_0x5d62b0;                           // 0x005d62a0: beqz $v1, 0x5d62b0
    /* nop */                                                   // 0x005d62a4: nop 
    goto label_0x5d630c;                                        // 0x005d62a8: b 0x5d630c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d62ac: ld $ra, 0x10($sp)
label_0x5d62b0:
    v0 = v1 + 1;                                                // 0x005d62b0: addiu $v0, $v1, 1
    a0 = s0;                                                    // 0x005d62b4: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005d62b8: mtc1 $zero, $f12
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005d62bc: sb $v0, 0xa($s0)
    func_005d9db0();  // 5d9db0                                 // 0x005d62c0: jal 0x5d9db0
    a1 = 0;                                                     // 0x005d62c4: move $a1, $zero
    func_0055efb0();  // 55efb0                                 // 0x005d62c8: jal 0x55efb0
    a0 = s0;                                                    // 0x005d62cc: move $a0, $s0
    goto label_0x5d6308;                                        // 0x005d62d0: b 0x5d6308
    /* nop */                                                   // 0x005d62d4: nop 
label_0x5d62d8:
    v0 = 0x4000 << 16;                                          // 0x005d62d8: lui $v0, 0x4000
    v1 = g_0048fff8;  // Global at 0x0048fff8                   // 0x005d62dc: lw $v1, -8($at)
    v0 = v1 & v0;                                               // 0x005d62e0: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x5d62fc;                           // 0x005d62e4: bnez $v0, 0x5d62fc
    v0 = 0x3f80 << 16;                                          // 0x005d62e8: lui $v0, 0x3f80
    a0 = s0;                                                    // 0x005d62ec: move $a0, $s0
    func_005d9860();  // 5d9860                                 // 0x005d62f0: jal 0x5d9860
    a2 = 0xb;                                                   // 0x005d62f4: addiu $a2, $zero, 0xb
    v0 = 0x3f80 << 16;                                          // 0x005d62f8: lui $v0, 0x3f80
label_0x5d62fc:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005d62fc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005d6300: jal 0x55eb00
    a0 = s0;                                                    // 0x005d6304: move $a0, $s0
label_0x5d6308:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d6308: ld $ra, 0x10($sp)
label_0x5d630c:
    s0 = *(vec128_t*)(sp);                                      // 0x005d630c: lq $s0, 0($sp)
    return;                                                     // 0x005d6310: jr $ra
    sp = sp + 0x20;                                             // 0x005d6314: addiu $sp, $sp, 0x20
}