void func_007134e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007134e0: addiu $sp, $sp, -0x20
    v0 = 0x75 << 16;                                            // 0x007134e4: lui $v0, 0x75
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007134e8: sd $ra, 0x10($sp)
    v0 = 0x00750ea8;  // v0 + 0xea8                             // 0x007134ec: addiu $v0, $v0, 0xea8
    *(vec128_t*)(sp) = s0;                                      // 0x007134f0: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0x103e);                            // 0x007134f4: lbu $v1, 0x103e($a0)
    s0 = a0;                                                    // 0x007134f8: move $s0, $a0
    v0 = v0 + v1;                                               // 0x007134fc: addu $v0, $v0, $v1
    a1 = *(uint8_t*)(v0);                                       // 0x00713500: lbu $a1, 0($v0)
    func_00610320();  // 610320                                 // 0x00713504: jal 0x610320
    a0 = s0 + 0x113c;                                           // 0x00713508: addiu $a0, $s0, 0x113c
    a0 = s0;                                                    // 0x0071350c: move $a0, $s0
    func_006f9670();  // 6f9670                                 // 0x00713510: jal 0x6f9670
    a1 = s0 + 0x113c;                                           // 0x00713514: addiu $a1, $s0, 0x113c
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x00713518: lw $v1, 0xbb8($s0)
    v0 = 0x800 << 16;                                           // 0x0071351c: lui $v0, 0x800
    v0 = v1 & v0;                                               // 0x00713520: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x713560;                           // 0x00713524: bnez $v0, 0x713560
    a0 = s0;                                                    // 0x00713528: move $a0, $s0
    v1 = *(uint8_t*)((s0) + 0xfd3);                             // 0x0071352c: lbu $v1, 0xfd3($s0)
    v0 = 2;                                                     // 0x00713530: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x713550;                          // 0x00713534: beq $v1, $v0, 0x713550
    v1 = 2;                                                     // 0x00713538: addiu $v1, $zero, 2
    *(uint8_t*)((s0) + 8) = 0;                                  // 0x0071353c: sb $zero, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00713540: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00713544: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00713548: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 0xfd4) = 0;                              // 0x0071354c: sb $zero, 0xfd4($s0)
label_0x713550:
    v0 = 1;                                                     // 0x00713550: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xfd3) = v1;                             // 0x00713554: sb $v1, 0xfd3($s0)
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x00713558: sb $v0, 1($s0)
    a0 = s0;                                                    // 0x0071355c: move $a0, $s0
label_0x713560:
    func_00639af0();  // 639af0                                 // 0x00713560: jal 0x639af0
    a1 = s0 + 0x113c;                                           // 0x00713564: addiu $a1, $s0, 0x113c
    v1 = 0x4220 << 16;                                          // 0x00713568: lui $v1, 0x4220
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0071356c: mtc1 $v1, $f1
    /* nop */                                                   // 0x00713570: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00713574: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x7135a0;                          // 0x00713578: bc1t 0x7135a0
    /* nop */                                                   // 0x0071357c: nop 
    v0 = *(uint8_t*)((s0) + 0x103e);                            // 0x00713580: lbu $v0, 0x103e($s0)
    a0 = s0;                                                    // 0x00713584: move $a0, $s0
    v0 = v0 + 1;                                                // 0x00713588: addiu $v0, $v0, 1
    func_007131a0();  // 7131a0                                 // 0x0071358c: jal 0x7131a0
    *(uint8_t*)((s0) + 0x103e) = v0;                            // 0x00713590: sb $v0, 0x103e($s0)
    a1 = 1;                                                     // 0x00713594: addiu $a1, $zero, 1
    func_00663d10();  // 663d10                                 // 0x00713598: jal 0x663d10
    *(uint32_t*)((s0) + 0x1168) = 0;                            // 0x0071359c: sw $zero, 0x1168($s0)
label_0x7135a0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007135a0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007135a4: lq $s0, 0($sp)
    return;                                                     // 0x007135a8: jr $ra
    sp = sp + 0x20;                                             // 0x007135ac: addiu $sp, $sp, 0x20
}