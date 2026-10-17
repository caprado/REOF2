void func_00589300() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00589300: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00589304: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00589308: sq $s0, 0x10($sp)
    s0 = a0;                                                    // 0x0058930c: move $s0, $a0
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00589310: lw $a0, -0x5d74($gp)
    v1 = *(int8_t*)((a0) + 0x186);                              // 0x00589314: lb $v1, 0x186($a0)
    if (v1 != 0) goto label_0x589370;                           // 0x00589318: bnez $v1, 0x589370
    at = 1 << 16;                                               // 0x0058931c: lui $at, 1
    at = a0 + at;                                               // 0x00589320: addu $at, $a0, $at
    v1 = *(uint8_t*)((at) + -0x1695);                           // 0x00589324: lbu $v1, -0x1695($at)
    if (v1 != 0) goto label_0x589370;                           // 0x00589328: bnez $v1, 0x589370
    /* nop */                                                   // 0x0058932c: nop 
    func_00586d00();  // 586d00                                 // 0x00589330: jal 0x586d00
    /* nop */                                                   // 0x00589334: nop 
    a1 = *(uint16_t*)((s0) + 0x2a);                             // 0x00589338: lhu $a1, 0x2a($s0)
    a0 = *(uint16_t*)((s0) + 0x28);                             // 0x0058933c: lhu $a0, 0x28($s0)
    *(uint64_t*)(sp) = v0;                                      // 0x00589340: sd $v0, 0($sp)
    v1 = *(uint16_t*)((s0) + 0x1c);                             // 0x00589344: lhu $v1, 0x1c($s0)
    v0 = *(uint16_t*)((s0) + 0x1e);                             // 0x00589348: lhu $v0, 0x1e($s0)
    t0 = *(uint8_t*)((s0) + 0x1a);                              // 0x0058934c: lbu $t0, 0x1a($s0)
    t1 = *(int32_t*)((s0) + 0x54);                              // 0x00589350: lw $t1, 0x54($s0)
    t2 = *(uint8_t*)((s0) + 0x45);                              // 0x00589354: lbu $t2, 0x45($s0)
    t3 = *(int32_t*)((s0) + 0x58);                              // 0x00589358: lw $t3, 0x58($s0)
    v1 = a0 + v1;                                               // 0x0058935c: addu $v1, $a0, $v1
    v0 = a1 + v0;                                               // 0x00589360: addu $v0, $a1, $v0
    a2 = v1 & 0xffff;                                           // 0x00589364: andi $a2, $v1, 0xffff
    func_005714a0();  // 5714a0                                 // 0x00589368: jal 0x5714a0
    a3 = v0 & 0xffff;                                           // 0x0058936c: andi $a3, $v0, 0xffff
label_0x589370:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00589370: ld $ra, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00589374: lq $s0, 0x10($sp)
    return;                                                     // 0x00589378: jr $ra
    sp = sp + 0x30;                                             // 0x0058937c: addiu $sp, $sp, 0x30
}