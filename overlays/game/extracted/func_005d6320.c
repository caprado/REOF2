void func_005d6320() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d6320: addiu $sp, $sp, -0x20
    v1 = 2;                                                     // 0x005d6324: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005d6328: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d632c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005d6330: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5d63cc;                          // 0x005d6334: beq $a1, $v1, 0x5d63cc
    s0 = a0;                                                    // 0x005d6338: move $s0, $a0
    v1 = 1;                                                     // 0x005d633c: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5d637c;                          // 0x005d6340: beq $a1, $v1, 0x5d637c
    /* nop */                                                   // 0x005d6344: nop 
    if (a1 == 0) goto label_0x5d6358;                           // 0x005d6348: beqz $a1, 0x5d6358
    /* nop */                                                   // 0x005d634c: nop 
    goto label_0x5d6440;                                        // 0x005d6350: b 0x5d6440
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d6354: ld $ra, 0x10($sp)
label_0x5d6358:
    v0 = a1 + 1;                                                // 0x005d6358: addiu $v0, $a1, 1
    func_0055eff0();  // 55eff0                                 // 0x005d635c: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005d6360: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005d6364: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x005d6368: move $a0, $s0
    func_005d9db0();  // 5d9db0                                 // 0x005d636c: jal 0x5d9db0
    a1 = 0xc;                                                   // 0x005d6370: addiu $a1, $zero, 0xc
    goto label_0x5d643c;                                        // 0x005d6374: b 0x5d643c
    /* nop */                                                   // 0x005d6378: nop 
label_0x5d637c:
    v0 = 0x3f80 << 16;                                          // 0x005d637c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005d6380: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005d6384: jal 0x55eb00
    /* nop */                                                   // 0x005d6388: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005d638c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005d6390: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5d643c;                           // 0x005d6394: blez $v1, 0x5d643c
    /* nop */                                                   // 0x005d6398: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005d639c: lbu $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005d63a0: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x005d63a4: move $a0, $s0
    a1 = 4;                                                     // 0x005d63a8: addiu $a1, $zero, 4
    v0 = v0 + 1;                                                // 0x005d63ac: addiu $v0, $v0, 1
    func_005d9db0();  // 5d9db0                                 // 0x005d63b0: jal 0x5d9db0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005d63b4: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x005d63b8: jal 0x55efb0
    a0 = s0;                                                    // 0x005d63bc: move $a0, $s0
    v1 = 0x24;                                                  // 0x005d63c0: addiu $v1, $zero, 0x24
    goto label_0x5d643c;                                        // 0x005d63c4: b 0x5d643c
    *(uint16_t*)((s0) + 0x9a) = v1;                             // 0x005d63c8: sh $v1, 0x9a($s0)
label_0x5d63cc:
    v0 = 0x3f80 << 16;                                          // 0x005d63cc: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005d63d0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005d63d4: jal 0x55eb00
    /* nop */                                                   // 0x005d63d8: nop 
    v0 = (int64_t)v0 << 0x38;                                   // 0x005d63dc: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005d63e0: dsra32 $v0, $v0, 0x18
    if (v0 <= 0) goto label_0x5d6404;                           // 0x005d63e4: blez $v0, 0x5d6404
    a1 = 0x72 << 16;                                            // 0x005d63e8: lui $a1, 0x72
    a0 = s0;                                                    // 0x005d63ec: move $a0, $s0
    a1 = 2;                                                     // 0x005d63f0: addiu $a1, $zero, 2
    func_005d9860();  // 5d9860                                 // 0x005d63f4: jal 0x5d9860
    a2 = 4;                                                     // 0x005d63f8: addiu $a2, $zero, 4
    goto label_0x5d643c;                                        // 0x005d63fc: b 0x5d643c
    /* nop */                                                   // 0x005d6400: nop 
label_0x5d6404:
    a0 = s0 + 0x38;                                             // 0x005d6404: addiu $a0, $s0, 0x38
    func_00349ed0();  // 349ed0                                 // 0x005d6408: jal 0x349ed0
    a1 = 0x0071c4a0;  // a1 + -0x3b60                           // 0x005d640c: addiu $a1, $a1, -0x3b60
    v1 = (int64_t)v0 << 0x30;                                   // 0x005d6410: dsll32 $v1, $v0, 0x10
    a1 = *(int16_t*)((s0) + 0xbf6);                             // 0x005d6414: lh $a1, 0xbf6($s0)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005d6418: lh $v0, 0x92($s0)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005d641c: dsra32 $v1, $v1, 0x10
    v0 = v1 - v0;                                               // 0x005d6420: subu $v0, $v1, $v0
    a0 = (int64_t)v0 << 0x30;                                   // 0x005d6424: dsll32 $a0, $v0, 0x10
    func_006115b0();  // 6115b0                                 // 0x005d6428: jal 0x6115b0
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005d642c: dsra32 $a0, $a0, 0x10
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x005d6430: lh $v1, 0x92($s0)
    v1 = v1 + v0;                                               // 0x005d6434: addu $v1, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x005d6438: sh $v1, 0x92($s0)
label_0x5d643c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d643c: ld $ra, 0x10($sp)
label_0x5d6440:
    s0 = *(vec128_t*)(sp);                                      // 0x005d6440: lq $s0, 0($sp)
    return;                                                     // 0x005d6444: jr $ra
    sp = sp + 0x20;                                             // 0x005d6448: addiu $sp, $sp, 0x20
}