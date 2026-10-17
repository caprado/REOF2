void func_005a31f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005a31f0: addiu $sp, $sp, -0x20
    v0 = 0xff;                                                  // 0x005a31f4: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005a31f8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a31fc: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x005a3200: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x005a3204: move $s0, $a0
    v1 = v1 | 0x1f;                                             // 0x005a3208: ori $v1, $v1, 0x1f
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x005a320c: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x005a3210: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x005a3214: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x5a3224;                           // 0x005a3218: beqz $v0, 0x5a3224
    /* nop */                                                   // 0x005a321c: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005a3220: sb $zero, 0xa($s0)
label_0x5a3224:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x005a3224: lbu $v1, 0xa($s0)
    a1 = 1;                                                     // 0x005a3228: addiu $a1, $zero, 1
    if (v1 == a1) goto label_0x5a329c;                          // 0x005a322c: beq $v1, $a1, 0x5a329c
    /* nop */                                                   // 0x005a3230: nop 
    if (v1 == 0) goto label_0x5a3244;                           // 0x005a3234: beqz $v1, 0x5a3244
    /* nop */                                                   // 0x005a3238: nop 
    goto label_0x5a32a0;                                        // 0x005a323c: b 0x5a32a0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a3240: ld $ra, 0x10($sp)
label_0x5a3244:
    v0 = v1 + 1;                                                // 0x005a3244: addiu $v0, $v1, 1
    a0 = s0;                                                    // 0x005a3248: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005a324c: sb $v0, 0xa($s0)
    v1 = 0xa0;                                                  // 0x005a3250: addiu $v1, $zero, 0xa0
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005a3254: sb $zero, 1($s0)
    v0 = 0x40 << 16;                                            // 0x005a3258: lui $v0, 0x40
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x005a325c: sb $v1, 0x54b($s0)
    v0 = 0x00400140;  // v0 | 0x140                             // 0x005a3260: ori $v0, $v0, 0x140
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x005a3264: lw $v1, 0xbb8($s0)
    v0 = v1 | v0;                                               // 0x005a3268: or $v0, $v1, $v0
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x005a326c: sw $v0, 0xbb8($s0)
    *(uint8_t*)((s0) + 0xd14) = a1;                             // 0x005a3270: sb $a1, 0xd14($s0)
    func_0063b140();  // 63b140                                 // 0x005a3274: jal 0x63b140
    *(uint16_t*)((s0) + 0x540) = 0;                             // 0x005a3278: sh $zero, 0x540($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x005a327c: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x005a3280: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x005a3284: sw $zero, 0x4ec($s0)
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x005a3288: lbu $v1, 2($s0)
    if (v1 != 0) goto label_0x5a329c;                           // 0x005a328c: bnez $v1, 0x5a329c
    /* nop */                                                   // 0x005a3290: nop 
    func_001af880();  // 1af880                                 // 0x005a3294: jal 0x1af880
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x005a3298: lbu $a0, 3($s0)
label_0x5a329c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a329c: ld $ra, 0x10($sp)
label_0x5a32a0:
    s0 = *(vec128_t*)(sp);                                      // 0x005a32a0: lq $s0, 0($sp)
    return;                                                     // 0x005a32a4: jr $ra
    sp = sp + 0x20;                                             // 0x005a32a8: addiu $sp, $sp, 0x20
}