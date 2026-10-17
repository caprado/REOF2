void func_0066f100() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0066f100: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = ra;                                      // 0x0066f104: sd $ra, 0($sp)
    v1 = *(uint16_t*)(a0);                                      // 0x0066f108: lhu $v1, 0($a0)
    v0 = (v1 < 0xc8) ? 1 : 0;                                   // 0x0066f10c: slti $v0, $v1, 0xc8
    if (v0 != 0) goto label_0x66f12c;                           // 0x0066f110: bnez $v0, 0x66f12c
    v0 = 0x49 << 16;                                            // 0x0066f114: lui $v0, 0x49
    v0 = 0x004911c0;  // v0 + 0x11c0                            // 0x0066f118: addiu $v0, $v0, 0x11c0
    v0 = v0 + v1;                                               // 0x0066f11c: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x0066f120: lbu $v0, 0($v0)
    v0 = v0 + 0xc8;                                             // 0x0066f124: addiu $v0, $v0, 0xc8
    v1 = v0 & 0xffff;                                           // 0x0066f128: andi $v1, $v0, 0xffff
label_0x66f12c:
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x0066f12c: lwc1 $f0, 8($a0)
    a1 = *(int32_t*)((a0) + 4);                                 // 0x0066f130: lw $a1, 4($a0)
    v0 = v1 & 0xffff;                                           // 0x0066f134: andi $v0, $v1, 0xffff
    a2 = sp + 0x10;                                             // 0x0066f138: addiu $a2, $sp, 0x10
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0066f13c: cvt.s.w $f0, $f0
    *(float*)((sp) + 0x10) = FPU_F0;  // Store float            // 0x0066f140: swc1 $f0, 0x10($sp)
    FPU_F0 = *(float*)((a0) + 0xc);  // Load float              // 0x0066f144: lwc1 $f0, 0xc($a0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0066f148: cvt.s.w $f0, $f0
    *(float*)((sp) + 0x14) = FPU_F0;  // Store float            // 0x0066f14c: swc1 $f0, 0x14($sp)
    FPU_F0 = *(float*)((a0) + 0x10);  // Load float             // 0x0066f150: lwc1 $f0, 0x10($a0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0066f154: cvt.s.w $f0, $f0
    *(float*)((sp) + 0x18) = FPU_F0;  // Store float            // 0x0066f158: swc1 $f0, 0x18($sp)
    a3 = *(uint16_t*)((a0) + 0x14);                             // 0x0066f15c: lhu $a3, 0x14($a0)
    func_00663680();  // 663680                                 // 0x0066f160: jal 0x663680
    a0 = v0;                                                    // 0x0066f164: move $a0, $v0
    ra = *(int64_t*)(sp);                                       // 0x0066f168: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x0066f16c: move $v0, $zero
    return;                                                     // 0x0066f170: jr $ra
    sp = sp + 0x20;                                             // 0x0066f174: addiu $sp, $sp, 0x20
}