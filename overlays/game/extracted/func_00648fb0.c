void func_00648fb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00648fb0: addiu $sp, $sp, -0x50
    v0 = 0x3f80 << 16;                                          // 0x00648fb4: lui $v0, 0x3f80
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00648fb8: sd $ra, 0x40($sp)
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00648fbc: mtc1 $v0, $f13
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00648fc0: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00648fc4: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00648fc8: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x00648fcc: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00648fd0: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x00648fd4: move $s1, $a1
    FPU_F12 = *(float*)((a0) + 0x20c);  // Load float           // 0x00648fd8: lwc1 $f12, 0x20c($a0)
    s0 = a2;                                                    // 0x00648fdc: move $s0, $a2
    func_00545580();  // 545580                                 // 0x00648fe0: jal 0x545580
    a1 = 1;                                                     // 0x00648fe4: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x649034;                           // 0x00648fe8: beqz $v0, 0x649034
    /* nop */                                                   // 0x00648fec: nop 
    v0 = *(uint8_t*)((s2) + 0xc93);                             // 0x00648ff0: lbu $v0, 0xc93($s2)
    a0 = s2;                                                    // 0x00648ff4: move $a0, $s2
    a2 = *(uint8_t*)((s1) + 2);                                 // 0x00648ff8: lbu $a2, 2($s1)
    a1 = 0;                                                     // 0x00648ffc: move $a1, $zero
    v0 = v0 + s2;                                               // 0x00649000: addu $v0, $v0, $s2
    a3 = *(uint8_t*)((v0) + 0xc94);                             // 0x00649004: lbu $a3, 0xc94($v0)
    func_005c8a20();  // 5c8a20                                 // 0x00649008: jal 0x5c8a20
    t0 = 1;                                                     // 0x0064900c: addiu $t0, $zero, 1
    v1 = (int64_t)v0 << 0x38;                                   // 0x00649010: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00649014: dsra32 $v1, $v1, 0x18
    v0 = 3;                                                     // 0x00649018: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x64902c;                          // 0x0064901c: beq $v1, $v0, 0x64902c
    /* nop */                                                   // 0x00649020: nop 
    goto label_0x649038;                                        // 0x00649024: b 0x649038
    FPU_F12 = *(float*)((s2) + 0xbc0);  // Load float           // 0x00649028: lwc1 $f12, 0xbc0($s2)
label_0x64902c:
    v0 = 0xff;                                                  // 0x0064902c: addiu $v0, $zero, 0xff
    *(uint8_t*)((s2) + 0xb) = v0;                               // 0x00649030: sb $v0, 0xb($s2)
label_0x649034:
    FPU_F12 = *(float*)((s2) + 0xbc0);  // Load float           // 0x00649034: lwc1 $f12, 0xbc0($s2)
label_0x649038:
    func_0055eb00();  // 55eb00                                 // 0x00649038: jal 0x55eb00
    a0 = s2;                                                    // 0x0064903c: move $a0, $s2
    v1 = *(int8_t*)((s2) + 0x211);                              // 0x00649040: lb $v1, 0x211($s2)
    v1 = v1 & 0x40;                                             // 0x00649044: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x6490b4;                           // 0x00649048: beqz $v1, 0x6490b4
    /* nop */                                                   // 0x0064904c: nop 
    s3 = *(int16_t*)((s1) + 0x24);                              // 0x00649050: lh $s3, 0x24($s1)
    func_00588cc0();  // 588cc0                                 // 0x00649054: jal 0x588cc0
    a0 = *(uint8_t*)((s1) + 2);                                 // 0x00649058: lbu $a0, 2($s1)
    v1 = *(int16_t*)((v0) + 8);                                 // 0x0064905c: lh $v1, 8($v0)
    if (s3 == v1) goto label_0x64907c;                          // 0x00649060: beq $s3, $v1, 0x64907c
    v1 = 0xff;                                                  // 0x00649064: addiu $v1, $zero, 0xff
    v1 = *(uint8_t*)((s2) + 0xb);                               // 0x00649068: lbu $v1, 0xb($s2)
    a1 = 0xff;                                                  // 0x0064906c: addiu $a1, $zero, 0xff
    if (v1 != a1) goto label_0x649088;                          // 0x00649070: bne $v1, $a1, 0x649088
    /* nop */                                                   // 0x00649074: nop 
    v1 = 0xff;                                                  // 0x00649078: addiu $v1, $zero, 0xff
label_0x64907c:
    *(uint8_t*)((s2) + 0xb) = v1;                               // 0x0064907c: sb $v1, 0xb($s2)
    goto label_0x6490b4;                                        // 0x00649080: b 0x6490b4
    *(uint8_t*)((s2) + 0xa) = s0;                               // 0x00649084: sb $s0, 0xa($s2)
label_0x649088:
    at = 0x49 << 16;                                            // 0x00649088: lui $at, 0x49
    a0 = *(uint8_t*)((s2) + 3);                                 // 0x0064908c: lbu $a0, 3($s2)
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x00649090: lbu $v1, 0x12bd($at)
    if (a0 != v1) goto label_0x6490b4;                          // 0x00649094: bne $a0, $v1, 0x6490b4
    /* nop */                                                   // 0x00649098: nop 
    v1 = *(int32_t*)((s2) + 0xf90);                             // 0x0064909c: lw $v1, 0xf90($s2)
    v1 = v1 & 0x800;                                            // 0x006490a0: andi $v1, $v1, 0x800
    if (v1 != 0) goto label_0x6490b4;                           // 0x006490a4: bnez $v1, 0x6490b4
    /* nop */                                                   // 0x006490a8: nop 
    *(uint8_t*)((s2) + 0xb) = a1;                               // 0x006490ac: sb $a1, 0xb($s2)
    *(uint8_t*)((s2) + 0xa) = s0;                               // 0x006490b0: sb $s0, 0xa($s2)
label_0x6490b4:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006490b4: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006490b8: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006490bc: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006490c0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006490c4: lq $s0, 0($sp)
    return;                                                     // 0x006490c8: jr $ra
    sp = sp + 0x50;                                             // 0x006490cc: addiu $sp, $sp, 0x50
}