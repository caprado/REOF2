void func_0060ef00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0060ef00: addiu $sp, $sp, -0x20
    v0 = 0xff;                                                  // 0x0060ef04: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0060ef08: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0060ef0c: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x0060ef10: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x0060ef14: move $s0, $a0
    v1 = v1 | 0x1f;                                             // 0x0060ef18: ori $v1, $v1, 0x1f
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0060ef1c: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0060ef20: sb $v0, 0x32($a0)
    v0 = *(int32_t*)((a0) + 0xbb8);                             // 0x0060ef24: lw $v0, 0xbb8($a0)
    v0 = v0 | 0x800;                                            // 0x0060ef28: ori $v0, $v0, 0x800
    *(uint32_t*)((a0) + 0xbb8) = v0;                            // 0x0060ef2c: sw $v0, 0xbb8($a0)
    v0 = *(int32_t*)((a0) + 0xbb8);                             // 0x0060ef30: lw $v0, 0xbb8($a0)
    v0 = v0 | 0x8000;                                           // 0x0060ef34: ori $v0, $v0, 0x8000
    *(uint32_t*)((a0) + 0xbb8) = v0;                            // 0x0060ef38: sw $v0, 0xbb8($a0)
    func_0063b190();  // 63b190                                 // 0x0060ef3c: jal 0x63b190
    *(uint8_t*)((a0) + 0x54f) = 0;                              // 0x0060ef40: sb $zero, 0x54f($a0)
    if (v0 == 0) goto label_0x60efa0;                           // 0x0060ef44: beqz $v0, 0x60efa0
    /* nop */                                                   // 0x0060ef48: nop 
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0060ef4c: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x0060ef50: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x0060ef54: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x0060ef58: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0060ef5c: move $a0, $s0
    v1 = a1 & v1;                                               // 0x0060ef60: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0060ef64: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0060ef68: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0060ef6c: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060ef70: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0060ef74: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0060ef78: sb $zero, 0xb($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060ef7c: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0060ef80: move $a0, $s0
    a1 = 0x2050;                                                // 0x0060ef84: addiu $a1, $zero, 0x2050
    func_005a4bf0();  // 5a4bf0                                 // 0x0060ef88: jal 0x5a4bf0
    FPU_F13 = FPU_F12;                                          // 0x0060ef8c: mov.s $f13, $f12
    func_0055efb0();  // 55efb0                                 // 0x0060ef90: jal 0x55efb0
    a0 = s0;                                                    // 0x0060ef94: move $a0, $s0
    goto label_0x60f080;                                        // 0x0060ef98: b 0x60f080
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0060ef9c: ld $ra, 0x10($sp)
label_0x60efa0:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0060efa0: lbu $a0, 0xa($s0)
    a1 = 1;                                                     // 0x0060efa4: addiu $a1, $zero, 1
    if (a0 == a1) goto label_0x60f06c;                          // 0x0060efa8: beq $a0, $a1, 0x60f06c
    v1 = 0xa;                                                   // 0x0060efac: addiu $v1, $zero, 0xa
    if (a0 == v1) goto label_0x60f060;                          // 0x0060efb0: beq $a0, $v1, 0x60f060
    /* nop */                                                   // 0x0060efb4: nop 
    if (a0 == 0) goto label_0x60efc8;                           // 0x0060efb8: beqz $a0, 0x60efc8
    v1 = a0 + 1;                                                // 0x0060efbc: addiu $v1, $a0, 1
    goto label_0x60f07c;                                        // 0x0060efc0: b 0x60f07c
    /* nop */                                                   // 0x0060efc4: nop 
label_0x60efc8:
    v0 = 0x46;                                                  // 0x0060efc8: addiu $v0, $zero, 0x46
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0060efcc: sb $v1, 0xa($s0)
    a0 = s0;                                                    // 0x0060efd0: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x0060efd4: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x0060efd8: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = a1;                             // 0x0060efdc: sb $a1, 0xd14($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0060efe0: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0060efe4: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0060efe8: sw $zero, 0x4ec($s0)
    a0 = *(uint8_t*)((s0) + 0xc8c);                             // 0x0060efec: lbu $a0, 0xc8c($s0)
    if (a0 == 0) goto label_0x60f00c;                           // 0x0060eff0: beqz $a0, 0x60f00c
    v1 = 0x28;                                                  // 0x0060eff4: addiu $v1, $zero, 0x28
    func_00586060();  // 586060                                 // 0x0060eff8: jal 0x586060
    /* nop */                                                   // 0x0060effc: nop 
    *(uint8_t*)((s0) + 0xc8c) = 0;                              // 0x0060f000: sb $zero, 0xc8c($s0)
    *(uint16_t*)((s0) + 0xcb8) = 0;                             // 0x0060f004: sh $zero, 0xcb8($s0)
    v1 = 0x28;                                                  // 0x0060f008: addiu $v1, $zero, 0x28
label_0x60f00c:
    v0 = 1;                                                     // 0x0060f00c: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xce5) = v1;                             // 0x0060f010: sb $v1, 0xce5($s0)
    a0 = s0;                                                    // 0x0060f014: move $a0, $s0
    func_0055eff0();  // 55eff0                                 // 0x0060f018: jal 0x55eff0
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x0060f01c: sb $v0, 1($s0)
    v1 = *(uint8_t*)((s0) + 0xbb1);                             // 0x0060f020: lbu $v1, 0xbb1($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060f024: mtc1 $zero, $f12
    a1 = *(uint8_t*)((s0) + 3);                                 // 0x0060f028: lbu $a1, 3($s0)
    v0 = 0x72 << 16;                                            // 0x0060f02c: lui $v0, 0x72
    v0 = 0x00719060;  // v0 + -0x6fa0                           // 0x0060f030: addiu $v0, $v0, -0x6fa0
    a0 = s0;                                                    // 0x0060f034: move $a0, $s0
    FPU_F13 = FPU_F12;                                          // 0x0060f038: mov.s $f13, $f12
    v1 = v1 << 2;                                               // 0x0060f03c: sll $v1, $v1, 2
    v1 = a1 + v1;                                               // 0x0060f040: addu $v1, $a1, $v1
    v1 = v1 << 3;                                               // 0x0060f044: sll $v1, $v1, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x0060f048: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x0060f04c: addu $a1, $v0, $v1
    func_0055efb0();  // 55efb0                                 // 0x0060f050: jal 0x55efb0
    a0 = s0;                                                    // 0x0060f054: move $a0, $s0
    goto label_0x60f07c;                                        // 0x0060f058: b 0x60f07c
    /* nop */                                                   // 0x0060f05c: nop 
label_0x60f060:
    *(uint8_t*)((s0) + 0xa) = a1;                               // 0x0060f060: sb $a1, 0xa($s0)
    func_0060f7c0();  // 60f7c0                                 // 0x0060f064: jal 0x60f7c0
    a0 = s0;                                                    // 0x0060f068: move $a0, $s0
label_0x60f06c:
    v0 = 0x3f80 << 16;                                          // 0x0060f06c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0060f070: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0060f074: jal 0x55eb00
    a0 = s0;                                                    // 0x0060f078: move $a0, $s0
label_0x60f07c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0060f07c: ld $ra, 0x10($sp)
label_0x60f080:
    s0 = *(vec128_t*)(sp);                                      // 0x0060f080: lq $s0, 0($sp)
    return;                                                     // 0x0060f084: jr $ra
    sp = sp + 0x20;                                             // 0x0060f088: addiu $sp, $sp, 0x20
}