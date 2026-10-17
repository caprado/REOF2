void func_006ef240() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006ef240: addiu $sp, $sp, -0x30
    v0 = -1;                                                    // 0x006ef244: addiu $v0, $zero, -1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006ef248: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006ef24c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006ef250: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006ef254: move $s1, $a0
    *(uint16_t*)((a0) + 0x1c) = v0;                             // 0x006ef258: sh $v0, 0x1c($a0)
    s0 = a1;                                                    // 0x006ef25c: move $s0, $a1
    v0 = 1;                                                     // 0x006ef260: addiu $v0, $zero, 1
    func_006efe00();  // 6efe00                                 // 0x006ef264: jal 0x6efe00
    *(uint8_t*)((a0) + 0x45) = v0;                              // 0x006ef268: sb $v0, 0x45($a0)
    if (v0 != 0) goto label_0x6ef27c;                           // 0x006ef26c: bnez $v0, 0x6ef27c
    v1 = 0xff;                                                  // 0x006ef270: addiu $v1, $zero, 0xff
    goto label_0x6ef310;                                        // 0x006ef274: b 0x6ef310
    v0 = 0;                                                     // 0x006ef278: move $v0, $zero
label_0x6ef27c:
    a0 = 4;                                                     // 0x006ef27c: addiu $a0, $zero, 4
    *(uint8_t*)((v0) + 0x32) = v1;                              // 0x006ef280: sb $v1, 0x32($v0)
    a1 = *(uint8_t*)((v0) + 0x115);                             // 0x006ef284: lbu $a1, 0x115($v0)
    v1 = -1;                                                    // 0x006ef288: addiu $v1, $zero, -1
    a1 = a1 | 1;                                                // 0x006ef28c: ori $a1, $a1, 1
    *(uint8_t*)((v0) + 0x115) = a1;                             // 0x006ef290: sb $a1, 0x115($v0)
    *(uint8_t*)((v0) + 8) = a0;                                 // 0x006ef294: sb $a0, 8($v0)
    a0 = *(uint8_t*)(s0);                                       // 0x006ef298: lbu $a0, 0($s0)
    *(uint8_t*)((v0) + 9) = a0;                                 // 0x006ef29c: sb $a0, 9($v0)
    *(uint8_t*)((v0) + 0xa) = 0;                                // 0x006ef2a0: sb $zero, 0xa($v0)
    *(uint8_t*)((v0) + 0xb) = 0;                                // 0x006ef2a4: sb $zero, 0xb($v0)
    FPU_F0 = *(float*)((s1) + 0x10);  // Load float             // 0x006ef2a8: lwc1 $f0, 0x10($s1)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ef2ac: cvt.s.w $f0, $f0
    *(float*)((v0) + 0x38) = FPU_F0;  // Store float            // 0x006ef2b0: swc1 $f0, 0x38($v0)
    FPU_F0 = *(float*)((s1) + 0x14);  // Load float             // 0x006ef2b4: lwc1 $f0, 0x14($s1)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ef2b8: cvt.s.w $f0, $f0
    *(float*)((v0) + 0x3c) = FPU_F0;  // Store float            // 0x006ef2bc: swc1 $f0, 0x3c($v0)
    FPU_F0 = *(float*)((s1) + 0x18);  // Load float             // 0x006ef2c0: lwc1 $f0, 0x18($s1)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006ef2c4: cvt.s.w $f0, $f0
    *(float*)((v0) + 0x40) = FPU_F0;  // Store float            // 0x006ef2c8: swc1 $f0, 0x40($v0)
    a0 = *(uint8_t*)((s0) + 7);                                 // 0x006ef2cc: lbu $a0, 7($s0)
    *(uint8_t*)((v0) + 0xb37) = a0;                             // 0x006ef2d0: sb $a0, 0xb37($v0)
    a0 = *(uint8_t*)((s0) + 1);                                 // 0x006ef2d4: lbu $a0, 1($s0)
    *(uint8_t*)((v0) + 0x140) = a0;                             // 0x006ef2d8: sb $a0, 0x140($v0)
    a0 = *(uint8_t*)((s0) + 2);                                 // 0x006ef2dc: lbu $a0, 2($s0)
    *(uint8_t*)((v0) + 0x148) = a0;                             // 0x006ef2e0: sb $a0, 0x148($v0)
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x006ef2e4: lbu $a0, 3($s0)
    *(uint8_t*)((v0) + 0x149) = a0;                             // 0x006ef2e8: sb $a0, 0x149($v0)
    a0 = *(uint8_t*)((s0) + 4);                                 // 0x006ef2ec: lbu $a0, 4($s0)
    *(uint8_t*)((v0) + 0x14a) = a0;                             // 0x006ef2f0: sb $a0, 0x14a($v0)
    a0 = *(uint8_t*)((s0) + 5);                                 // 0x006ef2f4: lbu $a0, 5($s0)
    *(uint8_t*)((v0) + 0x14b) = a0;                             // 0x006ef2f8: sb $a0, 0x14b($v0)
    a0 = *(uint8_t*)((s0) + 6);                                 // 0x006ef2fc: lbu $a0, 6($s0)
    *(uint8_t*)((v0) + 0x141) = a0;                             // 0x006ef300: sb $a0, 0x141($v0)
    a0 = *(uint8_t*)((s0) + 8);                                 // 0x006ef304: lbu $a0, 8($s0)
    *(uint8_t*)((v0) + 0x13e) = a0;                             // 0x006ef308: sb $a0, 0x13e($v0)
    *(uint16_t*)((v0) + 0x540) = v1;                            // 0x006ef30c: sh $v1, 0x540($v0)
label_0x6ef310:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006ef310: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006ef314: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006ef318: lq $s0, 0($sp)
    return;                                                     // 0x006ef31c: jr $ra
    sp = sp + 0x30;                                             // 0x006ef320: addiu $sp, $sp, 0x30
}