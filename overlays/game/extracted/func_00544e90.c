void func_00544e90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x00544e90: addiu $sp, $sp, -0xb0
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x00544e94: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x00544e98: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x00544e9c: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x00544ea0: sq $s6, 0x60($sp)
    s7 = a3;                                                    // 0x00544ea4: move $s7, $a3
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00544ea8: sq $s5, 0x50($sp)
    s6 = a1;                                                    // 0x00544eac: move $s6, $a1
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00544eb0: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00544eb4: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00544eb8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00544ebc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00544ec0: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00544ec4: move $s1, $a0
    if (s1 == 0) goto label_0x545030;                           // 0x00544ec8: beqz $s1, 0x545030
    s0 = a2;                                                    // 0x00544ecc: move $s0, $a2
    v1 = 0x8000 << 16;                                          // 0x00544ed0: lui $v1, 0x8000
    fp = t0 & v1;                                               // 0x00544ed4: and $fp, $t0, $v1
    if (fp != 0) goto label_0x544f20;                           // 0x00544ed8: bnez $fp, 0x544f20
    s3 = (int64_t)t0 << 0x21;                                   // 0x00544edc: dsll32 $s3, $t0, 1
    a1 = g_0024af90;  // Global at 0x0024af90 (gp-0x6160)       // 0x00544ee0: lw $a1, -0x6160($gp)
    if (a1 == 0) goto label_0x544f1c;                           // 0x00544ee4: beqz $a1, 0x544f1c
    a0 = 9;                                                     // 0x00544ee8: addiu $a0, $zero, 9
label_0x544eec:
    v1 = *(uint8_t*)((a1) + 3);                                 // 0x00544eec: lbu $v1, 3($a1)
    if (v1 != a0) goto label_0x544f10;                          // 0x00544ef0: bne $v1, $a0, 0x544f10
    /* nop */                                                   // 0x00544ef4: nop 
    v1 = *(uint8_t*)((a1) + 5);                                 // 0x00544ef8: lbu $v1, 5($a1)
    if (v1 != 0) goto label_0x544f10;                           // 0x00544efc: bnez $v1, 0x544f10
    /* nop */                                                   // 0x00544f00: nop 
    v1 = *(int32_t*)((a1) + 0x24);                              // 0x00544f04: lw $v1, 0x24($a1)
    if (v1 == s1) goto label_0x545030;                          // 0x00544f08: beq $v1, $s1, 0x545030
    /* nop */                                                   // 0x00544f0c: nop 
label_0x544f10:
    a1 = *(int32_t*)((a1) + 0x1c);                              // 0x00544f10: lw $a1, 0x1c($a1)
    if (a1 != 0) goto label_0x544eec;                           // 0x00544f14: bnez $a1, 0x544eec
    /* nop */                                                   // 0x00544f18: nop 
label_0x544f1c:
    s3 = (int64_t)t0 << 0x21;                                   // 0x00544f1c: dsll32 $s3, $t0, 1
label_0x544f20:
    v0 = 0x71 << 16;                                            // 0x00544f20: lui $v0, 0x71
    s3 = (uint64_t)s3 >> 0x21;                                  // 0x00544f24: dsrl32 $s3, $s3, 1
    v0 = 0x00715b80;  // v0 + 0x5b80                            // 0x00544f28: addiu $v0, $v0, 0x5b80
    v1 = s7 + s3;                                               // 0x00544f2c: addu $v1, $s7, $s3
    s4 = v1 << 1;                                               // 0x00544f30: sll $s4, $v1, 1
    v0 = v0 + s4;                                               // 0x00544f34: addu $v0, $v0, $s4
    s5 = *(uint8_t*)(v0);                                       // 0x00544f38: lbu $s5, 0($v0)
    func_00626f40();  // 626f40                                 // 0x00544f3c: jal 0x626f40
    a0 = s5;                                                    // 0x00544f40: move $a0, $s5
    if (v0 == 0) goto label_0x545030;                           // 0x00544f44: beqz $v0, 0x545030
    s2 = v0;                                                    // 0x00544f48: move $s2, $v0
    v1 = 9;                                                     // 0x00544f4c: addiu $v1, $zero, 9
    v0 = ((unsigned)0 < (unsigned)fp) ? 1 : 0;                  // 0x00544f50: sltu $v0, $zero, $fp
    *(uint8_t*)((s2) + 3) = v1;                                 // 0x00544f54: sb $v1, 3($s2)
    a1 = s5 & 0xffff;                                           // 0x00544f58: andi $a1, $s5, 0xffff
    *(uint8_t*)((s2) + 5) = v0;                                 // 0x00544f5c: sb $v0, 5($s2)
    v0 = 0x71 << 16;                                            // 0x00544f60: lui $v0, 0x71
    v0 = 0x00715b81;  // v0 + 0x5b81                            // 0x00544f64: addiu $v0, $v0, 0x5b81
    v0 = v0 + s4;                                               // 0x00544f68: addu $v0, $v0, $s4
    a2 = *(uint8_t*)(v0);                                       // 0x00544f6c: lbu $a2, 0($v0)
    func_006279e0();  // 6279e0                                 // 0x00544f70: jal 0x6279e0
    a0 = s2;                                                    // 0x00544f74: move $a0, $s2
    a2 = *(uint16_t*)((s2) + 0x206);                            // 0x00544f78: lhu $a2, 0x206($s2)
    at = (a2 < 0xff) ? 1 : 0;                                   // 0x00544f7c: slti $at, $a2, 0xff
    if (at == 0) goto label_0x545028;                           // 0x00544f80: beqz $at, 0x545028
    a0 = s2;                                                    // 0x00544f84: move $a0, $s2
    a0 = s2;                                                    // 0x00544f88: move $a0, $s2
    func_00564530();  // 564530                                 // 0x00544f8c: jal 0x564530
    a1 = sp + 0xa8;                                             // 0x00544f90: addiu $a1, $sp, 0xa8
    fp = *(int32_t*)((sp) + 0xa8);                              // 0x00544f94: lw $fp, 0xa8($sp)
    v1 = 0x54 << 16;                                            // 0x00544f98: lui $v1, 0x54
    s4 = *(int32_t*)((sp) + 0xac);                              // 0x00544f9c: lw $s4, 0xac($sp)
    v1 = 0x00545060;  // v1 + 0x5060                            // 0x00544fa0: addiu $v1, $v1, 0x5060
    v0 = 0x34 << 16;                                            // 0x00544fa4: lui $v0, 0x34
    v0 = 0x003463b0;  // v0 + 0x63b0                            // 0x00544fa8: addiu $v0, $v0, 0x63b0
    *(uint32_t*)((s2) + 0x14) = v1;                             // 0x00544fac: sw $v1, 0x14($s2)
    *(uint8_t*)((s2) + 4) = s7;                                 // 0x00544fb0: sb $s7, 4($s2)
    *(uint32_t*)((s2) + 0x18) = v0;                             // 0x00544fb4: sw $v0, 0x18($s2)
    *(uint16_t*)((s2) + 0xc) = s3;                              // 0x00544fb8: sh $s3, 0xc($s2)
    FPU_F2 = *(float*)(s0);  // Load float                      // 0x00544fbc: lwc1 $f2, 0($s0)
    FPU_F1 = *(float*)((s0) + 4);  // Load float                // 0x00544fc0: lwc1 $f1, 4($s0)
    FPU_F0 = *(float*)((s0) + 8);  // Load float                // 0x00544fc4: lwc1 $f0, 8($s0)
    *(float*)((s2) + 0x44) = FPU_F2;  // Store float            // 0x00544fc8: swc1 $f2, 0x44($s2)
    *(float*)((s2) + 0x48) = FPU_F1;  // Store float            // 0x00544fcc: swc1 $f1, 0x48($s2)
    *(float*)((s2) + 0x4c) = FPU_F0;  // Store float            // 0x00544fd0: swc1 $f0, 0x4c($s2)
    if (s6 == 0) goto label_0x544ff0;                           // 0x00544fd4: beqz $s6, 0x544ff0
    *(uint32_t*)((s2) + 0x1f0) = 0;                             // 0x00544fd8: sw $zero, 0x1f0($s2)
    a1 = s6;                                                    // 0x00544fdc: move $a1, $s6
    func_001912b0();  // 1912b0                                 // 0x00544fe0: jal 0x1912b0
    a0 = s2 + 0x50;                                             // 0x00544fe4: addiu $a0, $s2, 0x50
    v0 = s2 + 0x50;                                             // 0x00544fe8: addiu $v0, $s2, 0x50
    *(uint32_t*)((s2) + 0x1f0) = v0;                            // 0x00544fec: sw $v0, 0x1f0($s2)
label_0x544ff0:
    v0 = 1 << 16;                                               // 0x00544ff0: lui $v0, 1
    *(uint32_t*)((s2) + 0x24) = s1;                             // 0x00544ff4: sw $s1, 0x24($s2)
    v1 = 0x0001a193;  // v0 | 0xa193                            // 0x00544ff8: ori $v1, $v0, 0xa193
    a1 = fp;                                                    // 0x00544ffc: move $a1, $fp
    v0 = 0x72 << 16;                                            // 0x00545000: lui $v0, 0x72
    *(uint32_t*)((s2) + 0x200) = v1;                            // 0x00545004: sw $v1, 0x200($s2)
    v0 = 0x0071f540;  // v0 + -0xac0                            // 0x00545008: addiu $v0, $v0, -0xac0
    a2 = s4;                                                    // 0x0054500c: move $a2, $s4
    v0 = v0 + s5;                                               // 0x00545010: addu $v0, $v0, $s5
    a3 = *(uint8_t*)(v0);                                       // 0x00545014: lbu $a3, 0($v0)
    func_00627020();  // 627020                                 // 0x00545018: jal 0x627020
    a0 = s2;                                                    // 0x0054501c: move $a0, $s2
    goto label_0x545034;                                        // 0x00545020: b 0x545034
    ra = *(int64_t*)((sp) + 0x90);                              // 0x00545024: ld $ra, 0x90($sp)
label_0x545028:
    func_00626970();  // 626970                                 // 0x00545028: jal 0x626970
    /* nop */                                                   // 0x0054502c: nop 
label_0x545030:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x00545030: ld $ra, 0x90($sp)
label_0x545034:
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x00545034: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x00545038: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x0054503c: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00545040: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00545044: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00545048: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0054504c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00545050: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00545054: lq $s0, 0($sp)
    return;                                                     // 0x00545058: jr $ra
    sp = sp + 0xb0;                                             // 0x0054505c: addiu $sp, $sp, 0xb0
}