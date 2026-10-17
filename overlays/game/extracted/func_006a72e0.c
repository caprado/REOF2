void func_006a72e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006a72e0: addiu $sp, $sp, -0x20
    v1 = 2;                                                     // 0x006a72e4: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006a72e8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006a72ec: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006a72f0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6a73a8;                          // 0x006a72f4: beq $a1, $v1, 0x6a73a8
    s0 = a0;                                                    // 0x006a72f8: move $s0, $a0
    v1 = 1;                                                     // 0x006a72fc: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x6a733c;                          // 0x006a7300: beq $a1, $v1, 0x6a733c
    /* nop */                                                   // 0x006a7304: nop 
    if (a1 == 0) goto label_0x6a7318;                           // 0x006a7308: beqz $a1, 0x6a7318
    /* nop */                                                   // 0x006a730c: nop 
    goto label_0x6a73f4;                                        // 0x006a7310: b 0x6a73f4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a7314: ld $ra, 0x10($sp)
label_0x6a7318:
    v0 = a1 + 1;                                                // 0x006a7318: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a731c: mtc1 $zero, $f12
    a1 = 0;                                                     // 0x006a7320: move $a1, $zero
    func_006aa920();  // 6aa920                                 // 0x006a7324: jal 0x6aa920
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a7328: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x006a732c: jal 0x55efb0
    a0 = s0;                                                    // 0x006a7330: move $a0, $s0
    goto label_0x6a73f0;                                        // 0x006a7334: b 0x6a73f0
    /* nop */                                                   // 0x006a7338: nop 
label_0x6a733c:
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x006a733c: lwc1 $f1, 0x3c($s0)
    v0 = 0x4120 << 16;                                          // 0x006a7340: lui $v0, 0x4120
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006a7344: mtc1 $v0, $f0
    v0 = 0x3f80 << 16;                                          // 0x006a7348: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a734c: mtc1 $v0, $f12
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006a7350: sub.s $f0, $f1, $f0
    func_0055eb00();  // 55eb00                                 // 0x006a7354: jal 0x55eb00
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006a7358: swc1 $f0, 0x3c($s0)
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x006a735c: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x006a7360: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006a7364: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006a7368: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006a736c: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x6a73ac;                            // 0x006a7370: bgtz $v0, 0x6a73ac
    v0 = 0x3f80 << 16;                                          // 0x006a7374: lui $v0, 0x3f80
    a0 = s0;                                                    // 0x006a7378: move $a0, $s0
    func_00612150();  // 612150                                 // 0x006a737c: jal 0x612150
    a1 = 0xfa;                                                  // 0x006a7380: addiu $a1, $zero, 0xfa
    if (v0 == 0) goto label_0x6a73a8;                           // 0x006a7384: beqz $v0, 0x6a73a8
    /* nop */                                                   // 0x006a7388: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006a738c: lbu $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006a7390: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006a7394: move $a0, $s0
    a1 = 0x17;                                                  // 0x006a7398: addiu $a1, $zero, 0x17
    v0 = v0 + 1;                                                // 0x006a739c: addiu $v0, $v0, 1
    func_006aa920();  // 6aa920                                 // 0x006a73a0: jal 0x6aa920
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006a73a4: sb $v0, 0xa($s0)
label_0x6a73a8:
    v0 = 0x3f80 << 16;                                          // 0x006a73a8: lui $v0, 0x3f80
label_0x6a73ac:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006a73ac: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006a73b0: jal 0x55eb00
    a0 = s0;                                                    // 0x006a73b4: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x006a73b8: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006a73bc: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x6a73f0;                           // 0x006a73c0: blez $v1, 0x6a73f0
    a0 = s0;                                                    // 0x006a73c4: move $a0, $s0
    func_00612150();  // 612150                                 // 0x006a73c8: jal 0x612150
    a1 = 0xfa;                                                  // 0x006a73cc: addiu $a1, $zero, 0xfa
    if (v0 == 0) goto label_0x6a73e8;                           // 0x006a73d0: beqz $v0, 0x6a73e8
    a0 = s0;                                                    // 0x006a73d4: move $a0, $s0
    func_006a9e30();  // 6a9e30                                 // 0x006a73d8: jal 0x6a9e30
    a0 = s0;                                                    // 0x006a73dc: move $a0, $s0
    goto label_0x6a73f0;                                        // 0x006a73e0: b 0x6a73f0
    /* nop */                                                   // 0x006a73e4: nop 
label_0x6a73e8:
    func_006a9cf0();  // 6a9cf0                                 // 0x006a73e8: jal 0x6a9cf0
    /* nop */                                                   // 0x006a73ec: nop 
label_0x6a73f0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a73f0: ld $ra, 0x10($sp)
label_0x6a73f4:
    s0 = *(vec128_t*)(sp);                                      // 0x006a73f4: lq $s0, 0($sp)
    return;                                                     // 0x006a73f8: jr $ra
    sp = sp + 0x20;                                             // 0x006a73fc: addiu $sp, $sp, 0x20
}