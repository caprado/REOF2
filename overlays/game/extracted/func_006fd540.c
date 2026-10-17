void func_006fd540() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006fd540: addiu $sp, $sp, -0x30
    v1 = 1;                                                     // 0x006fd544: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006fd548: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006fd54c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006fd550: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006fd554: move $s1, $a0
    a0 = *(int8_t*)((a0) + 4);                                  // 0x006fd558: lb $a0, 4($a0)
    if (a0 == v1) goto label_0x6fd5c4;                          // 0x006fd55c: beq $a0, $v1, 0x6fd5c4
    s0 = s1 + 0x60;                                             // 0x006fd560: addiu $s0, $s1, 0x60
    if (a0 == 0) goto label_0x6fd574;                           // 0x006fd564: beqz $a0, 0x6fd574
    /* nop */                                                   // 0x006fd568: nop 
    goto label_0x6fd61c;                                        // 0x006fd56c: b 0x6fd61c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006fd570: ld $ra, 0x20($sp)
label_0x6fd574:
    v1 = *(int32_t*)((s0) + 4);                                 // 0x006fd574: lw $v1, 4($s0)
    v0 = 0x48 << 16;                                            // 0x006fd578: lui $v0, 0x48
    at = 0x49 << 16;                                            // 0x006fd57c: lui $at, 0x49
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006fd580: addiu $v0, $v0, -0x42d0
    a1 = 5;                                                     // 0x006fd584: addiu $a1, $zero, 5
    *(uint16_t*)((s1) + 0xc) = v1;                              // 0x006fd588: sh $v1, 0xc($s1)
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006fd58c: lbu $a0, 0x12bd($at)
    v1 = a0 << 4;                                               // 0x006fd590: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006fd594: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006fd598: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006fd59c: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006fd5a0: addu $a0, $v0, $v1
    a0 = *(uint8_t*)(s0);                                       // 0x006fd5a4: lbu $a0, 0($s0)
    func_005952d0();  // 5952d0                                 // 0x006fd5a8: jal 0x5952d0
    a1 = 0 | 0xfffe;                                            // 0x006fd5ac: ori $a1, $zero, 0xfffe
    func_006be350();  // 6be350                                 // 0x006fd5b0: jal 0x6be350
    /* nop */                                                   // 0x006fd5b4: nop 
    v1 = *(int8_t*)((s1) + 4);                                  // 0x006fd5b8: lb $v1, 4($s1)
    v1 = v1 + 1;                                                // 0x006fd5bc: addiu $v1, $v1, 1
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006fd5c0: sb $v1, 4($s1)
label_0x6fd5c4:
    v1 = *(int16_t*)((s1) + 0xc);                               // 0x006fd5c4: lh $v1, 0xc($s1)
    v1 = v1 + -1;                                               // 0x006fd5c8: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0xc) = v1;                              // 0x006fd5cc: sh $v1, 0xc($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006fd5d0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006fd5d4: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6fd618;                            // 0x006fd5d8: bgtz $v1, 0x6fd618
    /* nop */                                                   // 0x006fd5dc: nop 
    func_00595320();  // 595320                                 // 0x006fd5e0: jal 0x595320
    /* nop */                                                   // 0x006fd5e4: nop 
    at = 0x49 << 16;                                            // 0x006fd5e8: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006fd5ec: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006fd5f0: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006fd5f4: addiu $v0, $v0, -0x42d0
    a1 = 0;                                                     // 0x006fd5f8: move $a1, $zero
    v1 = a0 << 4;                                               // 0x006fd5fc: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006fd600: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006fd604: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006fd608: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006fd60c: addu $a0, $v0, $v1
    func_0058e1a0();  // 58e1a0                                 // 0x006fd610: jal 0x58e1a0
    a0 = s1;                                                    // 0x006fd614: move $a0, $s1
label_0x6fd618:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006fd618: ld $ra, 0x20($sp)
label_0x6fd61c:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006fd61c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006fd620: lq $s0, 0($sp)
    return;                                                     // 0x006fd624: jr $ra
    sp = sp + 0x30;                                             // 0x006fd628: addiu $sp, $sp, 0x30
}