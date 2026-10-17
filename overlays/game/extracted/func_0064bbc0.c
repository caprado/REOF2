void func_0064bbc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0064bbc0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0064bbc4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0064bbc8: sq $s0, 0($sp)
    v0 = *(uint16_t*)((a0) + 0x546);                            // 0x0064bbcc: lhu $v0, 0x546($a0)
    s0 = a0;                                                    // 0x0064bbd0: move $s0, $a0
    v0 = v0 | 0x10;                                             // 0x0064bbd4: ori $v0, $v0, 0x10
    func_0063b190();  // 63b190                                 // 0x0064bbd8: jal 0x63b190
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x0064bbdc: sh $v0, 0x546($a0)
    if (v0 == 0) goto label_0x64bbf0;                           // 0x0064bbe0: beqz $v0, 0x64bbf0
    /* nop */                                                   // 0x0064bbe4: nop 
    goto label_0x64bc70;                                        // 0x0064bbe8: b 0x64bc70
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0064bbec: sb $zero, 0xa($s0)
label_0x64bbf0:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0064bbf0: lbu $a0, 0xa($s0)
    v1 = 1;                                                     // 0x0064bbf4: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x64bc60;                          // 0x0064bbf8: beq $a0, $v1, 0x64bc60
    /* nop */                                                   // 0x0064bbfc: nop 
    if (a0 == 0) goto label_0x64bc10;                           // 0x0064bc00: beqz $a0, 0x64bc10
    /* nop */                                                   // 0x0064bc04: nop 
    goto label_0x64bc74;                                        // 0x0064bc08: b 0x64bc74
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0064bc0c: ld $ra, 0x10($sp)
label_0x64bc10:
    v0 = 0x21;                                                  // 0x0064bc10: addiu $v0, $zero, 0x21
    a0 = s0;                                                    // 0x0064bc14: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x0064bc18: sb $v0, 0x54b($s0)
    func_0063b170();  // 63b170                                 // 0x0064bc1c: jal 0x63b170
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x0064bc20: sb $v1, 0xd14($s0)
    v0 = 0x41f0 << 16;                                          // 0x0064bc24: lui $v0, 0x41f0
    v1 = 0x3f80 << 16;                                          // 0x0064bc28: lui $v1, 0x3f80
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064bc2c: mtc1 $v0, $f13
    *(uint32_t*)((s0) + 0xbc0) = v1;                            // 0x0064bc30: sw $v1, 0xbc0($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064bc34: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0064bc38: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0064bc3c: lbu $v0, 0xa($s0)
    a1 = 0x1010;                                                // 0x0064bc40: addiu $a1, $zero, 0x1010
    v0 = v0 + 1;                                                // 0x0064bc44: addiu $v0, $v0, 1
    func_005a4bf0();  // 5a4bf0                                 // 0x0064bc48: jal 0x5a4bf0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0064bc4c: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x0064bc50: jal 0x55efb0
    a0 = s0;                                                    // 0x0064bc54: move $a0, $s0
    goto label_0x64bc70;                                        // 0x0064bc58: b 0x64bc70
    /* nop */                                                   // 0x0064bc5c: nop 
label_0x64bc60:
    v0 = 0x3f80 << 16;                                          // 0x0064bc60: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0064bc64: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0064bc68: jal 0x55eb00
    a0 = s0;                                                    // 0x0064bc6c: move $a0, $s0
label_0x64bc70:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0064bc70: ld $ra, 0x10($sp)
label_0x64bc74:
    s0 = *(vec128_t*)(sp);                                      // 0x0064bc74: lq $s0, 0($sp)
    return;                                                     // 0x0064bc78: jr $ra
    sp = sp + 0x20;                                             // 0x0064bc7c: addiu $sp, $sp, 0x20
}