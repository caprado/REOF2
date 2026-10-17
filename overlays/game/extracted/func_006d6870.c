void func_006d6870() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d6870: addiu $sp, $sp, -0x20
    v0 = 0x10;                                                  // 0x006d6874: addiu $v0, $zero, 0x10
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d6878: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006d687c: sq $s0, 0($sp)
    FPU_F2 = *(float*)((a0) + 0x38);  // Load float             // 0x006d6880: lwc1 $f2, 0x38($a0)
    FPU_F1 = *(float*)((a0) + 0x3c);  // Load float             // 0x006d6884: lwc1 $f1, 0x3c($a0)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x006d6888: lwc1 $f0, 0x40($a0)
    *(float*)((a0) + 0x44) = FPU_F2;  // Store float            // 0x006d688c: swc1 $f2, 0x44($a0)
    *(float*)((a0) + 0x48) = FPU_F1;  // Store float            // 0x006d6890: swc1 $f1, 0x48($a0)
    *(float*)((a0) + 0x4c) = FPU_F0;  // Store float            // 0x006d6894: swc1 $f0, 0x4c($a0)
    a3 = *(int16_t*)((a0) + 0x90);                              // 0x006d6898: lh $a3, 0x90($a0)
    a2 = *(int16_t*)((a0) + 0x92);                              // 0x006d689c: lh $a2, 0x92($a0)
    a1 = *(int16_t*)((a0) + 0x94);                              // 0x006d68a0: lh $a1, 0x94($a0)
    v1 = *(int16_t*)((a0) + 0x96);                              // 0x006d68a4: lh $v1, 0x96($a0)
    *(uint16_t*)((a0) + 0xa0) = a3;                             // 0x006d68a8: sh $a3, 0xa0($a0)
    *(uint16_t*)((a0) + 0xa2) = a2;                             // 0x006d68ac: sh $a2, 0xa2($a0)
    *(uint16_t*)((a0) + 0xa4) = a1;                             // 0x006d68b0: sh $a1, 0xa4($a0)
    *(uint16_t*)((a0) + 0xa6) = v1;                             // 0x006d68b4: sh $v1, 0xa6($a0)
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x006d68b8: sh $v0, 0x546($a0)
    *(uint8_t*)((a0) + 0xc9e) = 0;                              // 0x006d68bc: sb $zero, 0xc9e($a0)
    *(uint8_t*)((a0) + 0xc54) = 0;                              // 0x006d68c0: sb $zero, 0xc54($a0)
    a1 = *(int32_t*)((a0) + 0x24);                              // 0x006d68c4: lw $a1, 0x24($a0)
    func_0057e430();  // 57e430                                 // 0x006d68c8: jal 0x57e430
    s0 = a0;                                                    // 0x006d68cc: move $s0, $a0
    v1 = *(uint8_t*)((s0) + 0xbbb);                             // 0x006d68d0: lbu $v1, 0xbbb($s0)
    v0 = 0x75 << 16;                                            // 0x006d68d4: lui $v0, 0x75
    v0 = 0x0074ccb0;  // v0 + -0x3350                           // 0x006d68d8: addiu $v0, $v0, -0x3350
    *(uint8_t*)((s0) + 0xc46) = v1;                             // 0x006d68dc: sb $v1, 0xc46($s0)
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x006d68e0: lbu $v1, 8($s0)
    v1 = v1 << 2;                                               // 0x006d68e4: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006d68e8: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006d68ec: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x006d68f0: jalr $v0
    a0 = s0;                                                    // 0x006d68f4: move $a0, $s0
    a1 = *(int32_t*)((s0) + 0xcb0);                             // 0x006d68f8: lw $a1, 0xcb0($s0)
    v1 = 1;                                                     // 0x006d68fc: addiu $v1, $zero, 1
    v0 = 0xff;                                                  // 0x006d6900: addiu $v0, $zero, 0xff
    a1 = a1 | 0x20b;                                            // 0x006d6904: ori $a1, $a1, 0x20b
    *(uint32_t*)((s0) + 0xcb0) = a1;                            // 0x006d6908: sw $a1, 0xcb0($s0)
    a1 = *(uint16_t*)((s0) + 0x546);                            // 0x006d690c: lhu $a1, 0x546($s0)
    a1 = a1 | 0x25;                                             // 0x006d6910: ori $a1, $a1, 0x25
    *(uint16_t*)((s0) + 0x546) = a1;                            // 0x006d6914: sh $a1, 0x546($s0)
    *(uint8_t*)((s0) + 0xbbd) = v1;                             // 0x006d6918: sb $v1, 0xbbd($s0)
    *(uint8_t*)((s0) + 0x32) = v0;                              // 0x006d691c: sb $v0, 0x32($s0)
    a1 = *(int8_t*)((s0) + 0xc54);                              // 0x006d6920: lb $a1, 0xc54($s0)
    func_0057b350();  // 57b350                                 // 0x006d6924: jal 0x57b350
    a0 = s0;                                                    // 0x006d6928: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d692c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006d6930: lq $s0, 0($sp)
    return;                                                     // 0x006d6934: jr $ra
    sp = sp + 0x20;                                             // 0x006d6938: addiu $sp, $sp, 0x20
}