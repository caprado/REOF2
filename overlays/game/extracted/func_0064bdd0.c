void func_0064bdd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0064bdd0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0064bdd4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0064bdd8: sq $s0, 0($sp)
    v0 = *(uint16_t*)((a0) + 0x546);                            // 0x0064bddc: lhu $v0, 0x546($a0)
    s0 = a0;                                                    // 0x0064bde0: move $s0, $a0
    v0 = v0 | 0x10;                                             // 0x0064bde4: ori $v0, $v0, 0x10
    func_0063b190();  // 63b190                                 // 0x0064bde8: jal 0x63b190
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x0064bdec: sh $v0, 0x546($a0)
    if (v0 == 0) goto label_0x64be1c;                           // 0x0064bdf0: beqz $v0, 0x64be1c
    v1 = 1;                                                     // 0x0064bdf4: addiu $v1, $zero, 1
    v0 = 0x4a;                                                  // 0x0064bdf8: addiu $v0, $zero, 0x4a
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0064bdfc: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x0064be00: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0064be04: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0064be08: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0064be0c: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0064be10: sb $zero, 0xb($s0)
    goto label_0x64bf10;                                        // 0x0064be14: b 0x64bf10
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0064be18: ld $ra, 0x10($sp)
label_0x64be1c:
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x0064be1c: lbu $a0, 9($s0)
    v1 = 0x4f;                                                  // 0x0064be20: addiu $v1, $zero, 0x4f
    if (a0 == v1) goto label_0x64be60;                          // 0x0064be24: beq $a0, $v1, 0x64be60
    v1 = 0x4e;                                                  // 0x0064be28: addiu $v1, $zero, 0x4e
    if (a0 == v1) goto label_0x64be48;                          // 0x0064be2c: beq $a0, $v1, 0x64be48
    /* nop */                                                   // 0x0064be30: nop 
    v1 = 0x4d;                                                  // 0x0064be34: addiu $v1, $zero, 0x4d
    if (a0 == v1) goto label_0x64be74;                          // 0x0064be38: beq $a0, $v1, 0x64be74
    /* nop */                                                   // 0x0064be3c: nop 
    goto label_0x64be78;                                        // 0x0064be40: b 0x64be78
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0064be44: lbu $a0, 0xa($s0)
label_0x64be48:
    func_00632da0();  // 632da0                                 // 0x0064be48: jal 0x632da0
    a0 = s0;                                                    // 0x0064be4c: move $a0, $s0
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x0064be50: lh $v1, 0x92($s0)
    v1 = v1 - v0;                                               // 0x0064be54: subu $v1, $v1, $v0
    goto label_0x64be74;                                        // 0x0064be58: b 0x64be74
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x0064be5c: sh $v1, 0x92($s0)
label_0x64be60:
    func_00632da0();  // 632da0                                 // 0x0064be60: jal 0x632da0
    a0 = s0;                                                    // 0x0064be64: move $a0, $s0
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x0064be68: lh $v1, 0x92($s0)
    v1 = v1 + v0;                                               // 0x0064be6c: addu $v1, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x0064be70: sh $v1, 0x92($s0)
label_0x64be74:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0064be74: lbu $a0, 0xa($s0)
label_0x64be78:
    v1 = 2;                                                     // 0x0064be78: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x64befc;                          // 0x0064be7c: beq $a0, $v1, 0x64befc
    v1 = 1;                                                     // 0x0064be80: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x64bea4;                          // 0x0064be84: beq $a0, $v1, 0x64bea4
    /* nop */                                                   // 0x0064be88: nop 
    if (a0 == 0) goto label_0x64be9c;                           // 0x0064be8c: beqz $a0, 0x64be9c
    /* nop */                                                   // 0x0064be90: nop 
    goto label_0x64bf0c;                                        // 0x0064be94: b 0x64bf0c
    /* nop */                                                   // 0x0064be98: nop 
label_0x64be9c:
    v0 = a0 + 1;                                                // 0x0064be9c: addiu $v0, $a0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0064bea0: sb $v0, 0xa($s0)
label_0x64bea4:
    a1 = *(uint8_t*)((s0) + 0xa);                               // 0x0064bea4: lbu $a1, 0xa($s0)
    v1 = 0x22;                                                  // 0x0064bea8: addiu $v1, $zero, 0x22
    v0 = 1;                                                     // 0x0064beac: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0064beb0: move $a0, $s0
    a1 = a1 + 1;                                                // 0x0064beb4: addiu $a1, $a1, 1
    *(uint8_t*)((s0) + 0xa) = a1;                               // 0x0064beb8: sb $a1, 0xa($s0)
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x0064bebc: sb $v1, 0x54b($s0)
    func_0063b170();  // 63b170                                 // 0x0064bec0: jal 0x63b170
    *(uint8_t*)((s0) + 0xd14) = v0;                             // 0x0064bec4: sb $v0, 0xd14($s0)
    v0 = 0x3f80 << 16;                                          // 0x0064bec8: lui $v0, 0x3f80
    a1 = 0x1011;                                                // 0x0064becc: addiu $a1, $zero, 0x1011
    *(uint32_t*)((s0) + 0xbc0) = v0;                            // 0x0064bed0: sw $v0, 0xbc0($s0)
    v0 = *(int16_t*)((s0) + 0x520);                             // 0x0064bed4: lh $v0, 0x520($s0)
    if (v0 == a1) goto label_0x64bf00;                          // 0x0064bed8: beq $v0, $a1, 0x64bf00
    v0 = 0x3f80 << 16;                                          // 0x0064bedc: lui $v0, 0x3f80
    v0 = 0x4220 << 16;                                          // 0x0064bee0: lui $v0, 0x4220
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064bee4: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064bee8: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064beec: jal 0x5a4bf0
    a0 = s0;                                                    // 0x0064bef0: move $a0, $s0
    func_0055efb0();  // 55efb0                                 // 0x0064bef4: jal 0x55efb0
    a0 = s0;                                                    // 0x0064bef8: move $a0, $s0
label_0x64befc:
    v0 = 0x3f80 << 16;                                          // 0x0064befc: lui $v0, 0x3f80
label_0x64bf00:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0064bf00: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0064bf04: jal 0x55eb00
    a0 = s0;                                                    // 0x0064bf08: move $a0, $s0
label_0x64bf0c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0064bf0c: ld $ra, 0x10($sp)
label_0x64bf10:
    s0 = *(vec128_t*)(sp);                                      // 0x0064bf10: lq $s0, 0($sp)
    return;                                                     // 0x0064bf14: jr $ra
    sp = sp + 0x20;                                             // 0x0064bf18: addiu $sp, $sp, 0x20
}