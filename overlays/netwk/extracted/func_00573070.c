void func_00573070() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00573070: addiu $sp, $sp, -0x10
    v1 = 1;                                                     // 0x00573074: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x573088;                          // 0x00573078: beq $a0, $v1, 0x573088
    *(uint64_t*)(sp) = ra;                                      // 0x0057307c: sd $ra, 0($sp)
    goto label_0x573140;                                        // 0x00573080: b 0x573140
    ra = *(int64_t*)(sp);                                       // 0x00573084: ld $ra, 0($sp)
label_0x573088:
    a0 = 2;                                                     // 0x00573088: addiu $a0, $zero, 2
    func_00577410();  // 577410                                 // 0x0057308c: jal 0x577410
    a1 = 0;                                                     // 0x00573090: move $a1, $zero
    if (v0 == 0) goto label_0x57313c;                           // 0x00573094: beqz $v0, 0x57313c
    a1 = 1;                                                     // 0x00573098: addiu $a1, $zero, 1
    a0 = 0x57 << 16;                                            // 0x0057309c: lui $a0, 0x57
    *(uint8_t*)((v0) + 1) = a1;                                 // 0x005730a0: sb $a1, 1($v0)
    v1 = 0x57 << 16;                                            // 0x005730a4: lui $v1, 0x57
    *(uint8_t*)(v0) = a1;                                       // 0x005730a8: sb $a1, 0($v0)
    a0 = 0x00573150;  // a0 + 0x3150                            // 0x005730ac: addiu $a0, $a0, 0x3150
    *(uint32_t*)((v0) + 0x14) = a0;                             // 0x005730b0: sw $a0, 0x14($v0)
    v1 = 0x00573230;  // v1 + 0x3230                            // 0x005730b4: addiu $v1, $v1, 0x3230
    *(uint32_t*)((v0) + 0x18) = v1;                             // 0x005730b8: sw $v1, 0x18($v0)
    a2 = 0x19c;                                                 // 0x005730bc: addiu $a2, $zero, 0x19c
    a3 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005730c0: lw $a3, -0x5d94($gp)
    a1 = 0x4412 << 16;                                          // 0x005730c4: lui $a1, 0x4412
    v1 = 0x4180 << 16;                                          // 0x005730c8: lui $v1, 0x4180
    at = 7 << 16;                                               // 0x005730cc: lui $at, 7
    a0 = 2;                                                     // 0x005730d0: addiu $a0, $zero, 2
    a3 = *(int16_t*)((a3) + 0x1e);                              // 0x005730d4: lh $a3, 0x1e($a3)
    FPU_F0 = a3;  // move to FPU (bit copy)                     // 0x005730d8: mtc1 $a3, $f0
    /* nop */                                                   // 0x005730dc: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005730e0: cvt.s.w $f0, $f0
    *(float*)((v0) + 0x34) = FPU_F0;  // Store float            // 0x005730e4: swc1 $f0, 0x34($v0)
    a3 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005730e8: lw $a3, -0x5d94($gp)
    a3 = *(int16_t*)((a3) + 0x1c);                              // 0x005730ec: lh $a3, 0x1c($a3)
    a2 = a2 - a3;                                               // 0x005730f0: subu $a2, $a2, $a3
    FPU_F0 = a2;  // move to FPU (bit copy)                     // 0x005730f4: mtc1 $a2, $f0
    /* nop */                                                   // 0x005730f8: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005730fc: cvt.s.w $f0, $f0
    *(float*)((v0) + 0x38) = FPU_F0;  // Store float            // 0x00573100: swc1 $f0, 0x38($v0)
    *(uint32_t*)((v0) + 0x4c) = 0;                              // 0x00573104: sw $zero, 0x4c($v0)
    *(uint32_t*)((v0) + 0x50) = 0;                              // 0x00573108: sw $zero, 0x50($v0)
    *(uint32_t*)((v0) + 0x40) = a1;                             // 0x0057310c: sw $a1, 0x40($v0)
    *(uint32_t*)((v0) + 0x44) = v1;                             // 0x00573110: sw $v1, 0x44($v0)
    *(uint8_t*)((v0) + 6) = 0;                                  // 0x00573114: sb $zero, 6($v0)
    *(uint8_t*)((v0) + 7) = 0;                                  // 0x00573118: sb $zero, 7($v0)
    *(uint16_t*)((v0) + 0xa) = 0;                               // 0x0057311c: sh $zero, 0xa($v0)
    *(uint16_t*)((v0) + 0xc) = 0;                               // 0x00573120: sh $zero, 0xc($v0)
    *(uint16_t*)((v0) + 0xe) = 0;                               // 0x00573124: sh $zero, 0xe($v0)
    *(uint16_t*)((v0) + 0x10) = 0;                              // 0x00573128: sh $zero, 0x10($v0)
    *(uint8_t*)((v0) + 0x30) = 0;                               // 0x0057312c: sb $zero, 0x30($v0)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00573130: lw $v1, -0x5d98($gp)
    at = v1 + at;                                               // 0x00573134: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x717f) = a0;                           // 0x00573138: sb $a0, -0x717f($at)
label_0x57313c:
    ra = *(int64_t*)(sp);                                       // 0x0057313c: ld $ra, 0($sp)
label_0x573140:
    return;                                                     // 0x00573140: jr $ra
    sp = sp + 0x10;                                             // 0x00573144: addiu $sp, $sp, 0x10
}