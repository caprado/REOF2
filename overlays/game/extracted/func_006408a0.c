/** @category game/entity @status complete @author caprado */
void func_006408a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006408a0: addiu $sp, $sp, -0x20
    v0 = -2;                                                    // 0x006408a4: addiu $v0, $zero, -2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006408a8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006408ac: sq $s0, 0($sp)
    v1 = *(int32_t*)((a0) + 0xbbc);                             // 0x006408b0: lw $v1, 0xbbc($a0)
    s0 = a0;                                                    // 0x006408b4: move $s0, $a0
    v1 = v1 | 0x100;                                            // 0x006408b8: ori $v1, $v1, 0x100
    *(uint32_t*)((a0) + 0xbbc) = v1;                            // 0x006408bc: sw $v1, 0xbbc($a0)
    v1 = *(int16_t*)((a0) + 0x544);                             // 0x006408c0: lh $v1, 0x544($a0)
    v0 = v1 & v0;                                               // 0x006408c4: and $v0, $v1, $v0
    func_0063b190();  // 63b190                                 // 0x006408c8: jal 0x63b190
    *(uint16_t*)((a0) + 0x544) = v0;                            // 0x006408cc: sh $v0, 0x544($a0)
    if (v0 == 0) goto label_0x6408e0;                           // 0x006408d0: beqz $v0, 0x6408e0
    a0 = s0;                                                    // 0x006408d4: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006408d8: sb $zero, 0xa($s0)
    a0 = s0;                                                    // 0x006408dc: move $a0, $s0
label_0x6408e0:
    func_006243d0();  // 6243d0                                 // 0x006408e0: jal 0x6243d0
    /* nop */                                                   // 0x006408e4: nop 
    if (v0 == 0) goto label_0x640900;                           // 0x006408e8: beqz $v0, 0x640900
    /* nop */                                                   // 0x006408ec: nop 
    func_0064ca50();  // 64ca50                                 // 0x006408f0: jal 0x64ca50
    a0 = s0;                                                    // 0x006408f4: move $a0, $s0
    goto label_0x640a20;                                        // 0x006408f8: b 0x640a20
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006408fc: ld $ra, 0x10($sp)
label_0x640900:
    a1 = *(uint8_t*)((s0) + 0xa);                               // 0x00640900: lbu $a1, 0xa($s0)
    v1 = 0xb;                                                   // 0x00640904: addiu $v1, $zero, 0xb
    if (a1 == v1) goto label_0x640a0c;                          // 0x00640908: beq $a1, $v1, 0x640a0c
    /* nop */                                                   // 0x0064090c: nop 
    a0 = 0xa;                                                   // 0x00640910: addiu $a0, $zero, 0xa
    if (a1 == a0) goto label_0x6409a4;                          // 0x00640914: beq $a1, $a0, 0x6409a4
    /* nop */                                                   // 0x00640918: nop 
    v1 = 1;                                                     // 0x0064091c: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x640988;                          // 0x00640920: beq $a1, $v1, 0x640988
    /* nop */                                                   // 0x00640924: nop 
    if (a1 == 0) goto label_0x640938;                           // 0x00640928: beqz $a1, 0x640938
    /* nop */                                                   // 0x0064092c: nop 
    goto label_0x640a1c;                                        // 0x00640930: b 0x640a1c
    /* nop */                                                   // 0x00640934: nop 
label_0x640938:
    v0 = a1 + 1;                                                // 0x00640938: addiu $v0, $a1, 1
    a0 = s0;                                                    // 0x0064093c: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00640940: sb $v0, 0xa($s0)
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x00640944: sb $zero, 0x54b($s0)
    func_0063b170();  // 63b170                                 // 0x00640948: jal 0x63b170
    *(uint8_t*)((s0) + 0xd14) = 0;                              // 0x0064094c: sb $zero, 0xd14($s0)
    *(uint32_t*)((s0) + 0xc0) = 0;                              // 0x00640950: sw $zero, 0xc0($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00640954: mtc1 $zero, $f12
    *(uint32_t*)((s0) + 0xc4) = 0;                              // 0x00640958: sw $zero, 0xc4($s0)
    v0 = 0x3f80 << 16;                                          // 0x0064095c: lui $v0, 0x3f80
    *(uint32_t*)((s0) + 0xc8) = 0;                              // 0x00640960: sw $zero, 0xc8($s0)
    FPU_F13 = FPU_F12;                                          // 0x00640964: mov.s $f13, $f12
    *(uint32_t*)((s0) + 0xbc0) = v0;                            // 0x00640968: sw $v0, 0xbc0($s0)
    a0 = s0;                                                    // 0x0064096c: move $a0, $s0
    func_005a4bf0();  // 5a4bf0                                 // 0x00640970: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00640974: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00640978: jal 0x55efb0
    a0 = s0;                                                    // 0x0064097c: move $a0, $s0
    goto label_0x640a1c;                                        // 0x00640980: b 0x640a1c
    /* nop */                                                   // 0x00640984: nop 
label_0x640988:
    *(uint8_t*)((s0) + 0xa) = a0;                               // 0x00640988: sb $a0, 0xa($s0)
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0064098c: sb $zero, 0x54b($s0)
    a0 = s0;                                                    // 0x00640990: move $a0, $s0
    func_0063b170();  // 63b170                                 // 0x00640994: jal 0x63b170
    *(uint8_t*)((s0) + 0xd14) = 0;                              // 0x00640998: sb $zero, 0xd14($s0)
    v0 = 0x3f80 << 16;                                          // 0x0064099c: lui $v0, 0x3f80
    *(uint32_t*)((s0) + 0xbc0) = v0;                            // 0x006409a0: sw $v0, 0xbc0($s0)
label_0x6409a4:
    v0 = 0x3f80 << 16;                                          // 0x006409a4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006409a8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006409ac: jal 0x55eb00
    a0 = s0;                                                    // 0x006409b0: move $a0, $s0
    a0 = (int64_t)v0 << 0x38;                                   // 0x006409b4: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x006409b8: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x006409bc: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x640a1c;                          // 0x006409c0: bne $a0, $v1, 0x640a1c
    /* nop */                                                   // 0x006409c4: nop 
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x006409c8: lbu $a0, 0xa($s0)
    v1 = 0x2001;                                                // 0x006409cc: addiu $v1, $zero, 0x2001
    a0 = a0 + 1;                                                // 0x006409d0: addiu $a0, $a0, 1
    *(uint8_t*)((s0) + 0xa) = a0;                               // 0x006409d4: sb $a0, 0xa($s0)
    a0 = *(int16_t*)((s0) + 0x520);                             // 0x006409d8: lh $a0, 0x520($s0)
    if (a0 == v1) goto label_0x640a1c;                          // 0x006409dc: beq $a0, $v1, 0x640a1c
    /* nop */                                                   // 0x006409e0: nop 
    v0 = 0x4100 << 16;                                          // 0x006409e4: lui $v0, 0x4100
    a0 = s0;                                                    // 0x006409e8: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006409ec: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006409f0: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x006409f4: jal 0x5a4bf0
    a1 = 0x2051;                                                // 0x006409f8: addiu $a1, $zero, 0x2051
    func_0055efb0();  // 55efb0                                 // 0x006409fc: jal 0x55efb0
    a0 = s0;                                                    // 0x00640a00: move $a0, $s0
    goto label_0x640a1c;                                        // 0x00640a04: b 0x640a1c
    /* nop */                                                   // 0x00640a08: nop 
label_0x640a0c:
    v0 = 0x3f80 << 16;                                          // 0x00640a0c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00640a10: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00640a14: jal 0x55eb00
    a0 = s0;                                                    // 0x00640a18: move $a0, $s0
label_0x640a1c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00640a1c: ld $ra, 0x10($sp)
label_0x640a20:
    s0 = *(vec128_t*)(sp);                                      // 0x00640a20: lq $s0, 0($sp)
    return;                                                     // 0x00640a24: jr $ra
    sp = sp + 0x20;                                             // 0x00640a28: addiu $sp, $sp, 0x20
}