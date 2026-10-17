void func_006f52c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006f52c0: addiu $sp, $sp, -0x20
    v0 = 0x3f80 << 16;                                          // 0x006f52c4: lui $v0, 0x3f80
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f52c8: sd $ra, 0x10($sp)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f52cc: mtc1 $v0, $f12
    *(vec128_t*)(sp) = s0;                                      // 0x006f52d0: sq $s0, 0($sp)
    func_0055eb00();  // 55eb00                                 // 0x006f52d4: jal 0x55eb00
    s0 = a0;                                                    // 0x006f52d8: move $s0, $a0
    a0 = s0 + 0x38;                                             // 0x006f52dc: addiu $a0, $s0, 0x38
    a2 = s0 + 0xd18;                                            // 0x006f52e0: addiu $a2, $s0, 0xd18
    func_003434f0();  // 3434f0                                 // 0x006f52e4: jal 0x3434f0
    a1 = a0;                                                    // 0x006f52e8: move $a1, $a0
    a0 = s0 + 0xd18;                                            // 0x006f52ec: addiu $a0, $s0, 0xd18
    a2 = s0 + 0xcc;                                             // 0x006f52f0: addiu $a2, $s0, 0xcc
    func_003434f0();  // 3434f0                                 // 0x006f52f4: jal 0x3434f0
    a1 = a0;                                                    // 0x006f52f8: move $a1, $a0
    func_006f5440();  // 6f5440                                 // 0x006f52fc: jal 0x6f5440
    a0 = s0;                                                    // 0x006f5300: move $a0, $s0
    a0 = *(int16_t*)((s0) + 0x90);                              // 0x006f5304: lh $a0, 0x90($s0)
    v1 = *(int16_t*)((s0) + 0x98);                              // 0x006f5308: lh $v1, 0x98($s0)
    v1 = a0 + v1;                                               // 0x006f530c: addu $v1, $a0, $v1
    *(uint16_t*)((s0) + 0x90) = v1;                             // 0x006f5310: sh $v1, 0x90($s0)
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x006f5314: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x006f5318: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006f531c: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006f5320: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006f5324: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6f5380;                            // 0x006f5328: bgtz $v1, 0x6f5380
    /* nop */                                                   // 0x006f532c: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006f5330: lbu $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006f5334: mtc1 $zero, $f12
    a0 = s0 + 0xcc;                                             // 0x006f5338: addiu $a0, $s0, 0xcc
    v0 = v0 + 1;                                                // 0x006f533c: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006f5340: sb $v0, 0xa($s0)
    *(uint16_t*)((s0) + 0x90) = 0;                              // 0x006f5344: sh $zero, 0x90($s0)
    FPU_F13 = *(float*)((gp) + -0x7f40);  // Load float         // 0x006f5348: lwc1 $f13, -0x7f40($gp)
    func_006f76e0();  // 6f76e0                                 // 0x006f534c: jal 0x6f76e0
    FPU_F14 = FPU_F12;                                          // 0x006f5350: mov.s $f14, $f12
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006f5354: mtc1 $zero, $f12
    a0 = s0 + 0xd18;                                            // 0x006f5358: addiu $a0, $s0, 0xd18
    FPU_F13 = FPU_F12;                                          // 0x006f535c: mov.s $f13, $f12
    func_006f76e0();  // 6f76e0                                 // 0x006f5360: jal 0x6f76e0
    FPU_F14 = FPU_F12;                                          // 0x006f5364: mov.s $f14, $f12
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006f5368: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006f536c: move $a0, $s0
    func_006f7500();  // 6f7500                                 // 0x006f5370: jal 0x6f7500
    a1 = 0xc;                                                   // 0x006f5374: addiu $a1, $zero, 0xc
    func_0055efb0();  // 55efb0                                 // 0x006f5378: jal 0x55efb0
    a0 = s0;                                                    // 0x006f537c: move $a0, $s0
label_0x6f5380:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f5380: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006f5384: lq $s0, 0($sp)
    return;                                                     // 0x006f5388: jr $ra
    sp = sp + 0x20;                                             // 0x006f538c: addiu $sp, $sp, 0x20
}