/** @category game/entity @status complete @author caprado */
void func_006243d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006243d0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006243d4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006243d8: sq $s0, 0($sp)
    v0 = *(int32_t*)((a0) + 0xbb8);                             // 0x006243dc: lw $v0, 0xbb8($a0)
    v0 = v0 & 0x20;                                             // 0x006243e0: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x6243f4;                           // 0x006243e4: beqz $v0, 0x6243f4
    s0 = a0;                                                    // 0x006243e8: move $s0, $a0
    goto label_0x624450;                                        // 0x006243ec: b 0x624450
    v0 = 0;                                                     // 0x006243f0: move $v0, $zero
label_0x6243f4:
    func_006332c0();  // 6332c0                                 // 0x006243f4: jal 0x6332c0
    /* nop */                                                   // 0x006243f8: nop 
    v0 = *(int32_t*)((s0) + 0xbb8);                             // 0x006243fc: lw $v0, 0xbb8($s0)
    v0 = v0 & 8;                                                // 0x00624400: andi $v0, $v0, 8
    if (v0 == 0) goto label_0x624410;                           // 0x00624404: beqz $v0, 0x624410
    v1 = *(uint8_t*)((s0) + 0xbb2);                             // 0x00624408: lbu $v1, 0xbb2($s0)
    v1 = 3;                                                     // 0x0062440c: daddiu $v1, $zero, 3
label_0x624410:
    v0 = *(uint8_t*)((s0) + 0xbb3);                             // 0x00624410: lbu $v0, 0xbb3($s0)
    v1 = v1 & 0xff;                                             // 0x00624414: andi $v1, $v1, 0xff
    if (v1 == v0) goto label_0x624450;                          // 0x00624418: beq $v1, $v0, 0x624450
    v0 = 0;                                                     // 0x0062441c: move $v0, $zero
    a1 = *(uint16_t*)((s0) + 0x546);                            // 0x00624420: lhu $a1, 0x546($s0)
    v1 = 1;                                                     // 0x00624424: addiu $v1, $zero, 1
    v0 = 0x62;                                                  // 0x00624428: addiu $v0, $zero, 0x62
    a0 = s0;                                                    // 0x0062442c: move $a0, $s0
    a1 = a1 | 0x10;                                             // 0x00624430: ori $a1, $a1, 0x10
    *(uint16_t*)((s0) + 0x546) = a1;                            // 0x00624434: sh $a1, 0x546($s0)
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00624438: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0062443c: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00624440: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00624444: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00624448: sb $zero, 0xb($s0)
    v0 = 1;                                                     // 0x0062444c: addiu $v0, $zero, 1
label_0x624450:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00624450: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00624454: lq $s0, 0($sp)
    return;                                                     // 0x00624458: jr $ra
    sp = sp + 0x20;                                             // 0x0062445c: addiu $sp, $sp, 0x20
}