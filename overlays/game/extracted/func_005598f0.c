void func_005598f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005598f0: addiu $sp, $sp, -0x20
    a1 = 0x48 << 16;                                            // 0x005598f4: lui $a1, 0x48
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005598f8: sd $ra, 0x10($sp)
    at = 0x49 << 16;                                            // 0x005598fc: lui $at, 0x49
    *(vec128_t*)(sp) = s0;                                      // 0x00559900: sq $s0, 0($sp)
    a1 = 0x0047c8e8;  // a1 + -0x3718                           // 0x00559904: addiu $a1, $a1, -0x3718
    a3 = g_004912bd;  // Global at 0x004912bd                   // 0x00559908: lbu $a3, 0x12bd($at)
    v1 = 0x400 << 16;                                           // 0x0055990c: lui $v1, 0x400
    a2 = a3 << 4;                                               // 0x00559910: sll $a2, $a3, 4
    a2 = a2 + a3;                                               // 0x00559914: addu $a2, $a2, $a3
    a2 = a2 << 8;                                               // 0x00559918: sll $a2, $a2, 8
    a1 = a1 + a2;                                               // 0x0055991c: addu $a1, $a1, $a2
    a1 = *(int32_t*)(a1);                                       // 0x00559920: lw $a1, 0($a1)
    v1 = a1 & v1;                                               // 0x00559924: and $v1, $a1, $v1
    if (v1 == 0) goto label_0x559938;                           // 0x00559928: beqz $v1, 0x559938
    s0 = a0 + 0x60;                                             // 0x0055992c: addiu $s0, $a0, 0x60
    v1 = 3;                                                     // 0x00559930: addiu $v1, $zero, 3
    *(uint8_t*)((a0) + 4) = v1;                                 // 0x00559934: sb $v1, 4($a0)
label_0x559938:
    v1 = 3;                                                     // 0x00559938: addiu $v1, $zero, 3
    *(uint8_t*)((a0) + 3) = v1;                                 // 0x0055993c: sb $v1, 3($a0)
    a2 = *(int8_t*)((a0) + 4);                                  // 0x00559940: lb $a2, 4($a0)
    if (a2 == v1) goto label_0x559a14;                          // 0x00559944: beq $a2, $v1, 0x559a14
    at = 0x3b << 16;                                            // 0x00559948: lui $at, 0x3b
    v1 = 2;                                                     // 0x0055994c: addiu $v1, $zero, 2
    if (a2 == v1) goto label_0x5599f4;                          // 0x00559950: beq $a2, $v1, 0x5599f4
    v1 = 1;                                                     // 0x00559954: addiu $v1, $zero, 1
    if (a2 == v1) goto label_0x5599b0;                          // 0x00559958: beq $a2, $v1, 0x5599b0
    /* nop */                                                   // 0x0055995c: nop 
    if (a2 == 0) goto label_0x559970;                           // 0x00559960: beqz $a2, 0x559970
    at = 0x49 << 16;                                            // 0x00559964: lui $at, 0x49
    goto label_0x559a58;                                        // 0x00559968: b 0x559a58
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055996c: ld $ra, 0x10($sp)
label_0x559970:
    v1 = 0x400 << 16;                                           // 0x00559970: lui $v1, 0x400
    a1 = g_0048fe70;  // Global at 0x0048fe70                   // 0x00559974: lw $a1, -0x190($at)
    v1 = a1 & v1;                                               // 0x00559978: and $v1, $a1, $v1
    if (v1 == 0) goto label_0x559a54;                           // 0x0055997c: beqz $v1, 0x559a54
    a1 = a2 + 1;                                                // 0x00559980: addiu $a1, $a2, 1
    v1 = 0xff;                                                  // 0x00559984: addiu $v1, $zero, 0xff
    *(uint8_t*)((a0) + 4) = a1;                                 // 0x00559988: sb $a1, 4($a0)
    a0 = *(int32_t*)((a0) + 0x68);                              // 0x0055998c: lw $a0, 0x68($a0)
    if (a0 == v1) goto label_0x5599a8;                          // 0x00559990: beq $a0, $v1, 0x5599a8
    v1 = 0x28;                                                  // 0x00559994: addiu $v1, $zero, 0x28
    a0 = *(uint8_t*)((s0) + 8);                                 // 0x00559998: lbu $a0, 8($s0)
    func_005952d0();  // 5952d0                                 // 0x0055999c: jal 0x5952d0
    a1 = 0 | 0xffff;                                            // 0x005599a0: ori $a1, $zero, 0xffff
    v1 = 0x28;                                                  // 0x005599a4: addiu $v1, $zero, 0x28
label_0x5599a8:
    goto label_0x559a54;                                        // 0x005599a8: b 0x559a54
    *(uint32_t*)((s0) + 0x14) = v1;                             // 0x005599ac: sw $v1, 0x14($s0)
label_0x5599b0:
    v1 = *(int32_t*)((s0) + 0x14);                              // 0x005599b0: lw $v1, 0x14($s0)
    v1 = v1 + -1;                                               // 0x005599b4: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x559a54;                           // 0x005599b8: bnez $v1, 0x559a54
    *(uint32_t*)((s0) + 0x14) = v1;                             // 0x005599bc: sw $v1, 0x14($s0)
    a2 = *(int8_t*)((a0) + 4);                                  // 0x005599c0: lb $a2, 4($a0)
    a1 = 0x6e;                                                  // 0x005599c4: addiu $a1, $zero, 0x6e
    v1 = 0xff;                                                  // 0x005599c8: addiu $v1, $zero, 0xff
    a2 = a2 + 1;                                                // 0x005599cc: addiu $a2, $a2, 1
    *(uint8_t*)((a0) + 4) = a2;                                 // 0x005599d0: sb $a2, 4($a0)
    *(uint32_t*)((s0) + 0x14) = a1;                             // 0x005599d4: sw $a1, 0x14($s0)
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x005599d8: lw $a0, 0xc($s0)
    if (a0 == v1) goto label_0x559a54;                          // 0x005599dc: beq $a0, $v1, 0x559a54
    a1 = 0x3c;                                                  // 0x005599e0: addiu $a1, $zero, 0x3c
    func_00579000();  // 579000                                 // 0x005599e4: jal 0x579000
    /* nop */                                                   // 0x005599e8: nop 
    goto label_0x559a54;                                        // 0x005599ec: b 0x559a54
    /* nop */                                                   // 0x005599f0: nop 
label_0x5599f4:
    v1 = *(int32_t*)((s0) + 0x14);                              // 0x005599f4: lw $v1, 0x14($s0)
    v1 = v1 + -1;                                               // 0x005599f8: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x559a54;                           // 0x005599fc: bnez $v1, 0x559a54
    *(uint32_t*)((s0) + 0x14) = v1;                             // 0x00559a00: sw $v1, 0x14($s0)
    v1 = *(int8_t*)((a0) + 4);                                  // 0x00559a04: lb $v1, 4($a0)
    v1 = v1 + 1;                                                // 0x00559a08: addiu $v1, $v1, 1
    goto label_0x559a54;                                        // 0x00559a0c: b 0x559a54
    *(uint8_t*)((a0) + 4) = v1;                                 // 0x00559a10: sb $v1, 4($a0)
label_0x559a14:
    v0 = *(int32_t*)((s0) + 8);                                 // 0x00559a14: lw $v0, 8($s0)
    v1 = g_003b31d5;  // Global at 0x003b31d5                   // 0x00559a18: lbu $v1, 0x31d5($at)
    if (v1 != v0) goto label_0x559a4c;                          // 0x00559a1c: bne $v1, $v0, 0x559a4c
    v0 = v1 << 4;                                               // 0x00559a20: sll $v0, $v1, 4
    at = 0x3b << 16;                                            // 0x00559a24: lui $at, 0x3b
    a1 = v0 + v1;                                               // 0x00559a28: addu $a1, $v0, $v1
    g_003b31d6 = 0;  // Global at 0x003b31d6                    // 0x00559a2c: sh $zero, 0x31d6($at)
    v1 = a1 << 2;                                               // 0x00559a30: sll $v1, $a1, 2
    v0 = 0x3b << 16;                                            // 0x00559a34: lui $v0, 0x3b
    v1 = v1 - a1;                                               // 0x00559a38: subu $v1, $v1, $a1
    v0 = 0x003b3200;  // v0 + 0x3200                            // 0x00559a3c: addiu $v0, $v0, 0x3200
    v1 = v1 << 3;                                               // 0x00559a40: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x00559a44: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = 0;                                        // 0x00559a48: sb $zero, 0($v0)
label_0x559a4c:
    func_0058e1a0();  // 58e1a0                                 // 0x00559a4c: jal 0x58e1a0
    /* nop */                                                   // 0x00559a50: nop 
label_0x559a54:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00559a54: ld $ra, 0x10($sp)
label_0x559a58:
    s0 = *(vec128_t*)(sp);                                      // 0x00559a58: lq $s0, 0($sp)
    return;                                                     // 0x00559a5c: jr $ra
    sp = sp + 0x20;                                             // 0x00559a60: addiu $sp, $sp, 0x20
}