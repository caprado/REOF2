/** @category game/state @status complete @author caprado */
void func_005a88f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005a88f0: addiu $sp, $sp, -0x20
    t2 = 0x47 << 16;                                            // 0x005a88f4: lui $t2, 0x47
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005a88f8: sd $ra, 0x10($sp)
    at = 0x47 << 16;                                            // 0x005a88fc: lui $at, 0x47
    *(vec128_t*)(sp) = s0;                                      // 0x005a8900: sq $s0, 0($sp)
    v1 = 1;                                                     // 0x005a8904: addiu $v1, $zero, 1
    g_004747fc = 0;  // Global at 0x004747fc                    // 0x005a8908: sb $zero, 0x47fc($at)
    v0 = 4;                                                     // 0x005a890c: addiu $v0, $zero, 4
    at = 0x47 << 16;                                            // 0x005a8910: lui $at, 0x47
    t2 = 0x004747e0;  // t2 + 0x47e0                            // 0x005a8914: addiu $t2, $t2, 0x47e0
    g_004747e0 = v1;  // Global at 0x004747e0                   // 0x005a8918: sb $v1, 0x47e0($at)
    at = 0x47 << 16;                                            // 0x005a891c: lui $at, 0x47
    g_004747e1 = v1;  // Global at 0x004747e1                   // 0x005a8920: sb $v1, 0x47e1($at)
    at = 0x47 << 16;                                            // 0x005a8924: lui $at, 0x47
    v1 = 0;                                                     // 0x005a8928: move $v1, $zero
    g_004747e2 = v0;  // Global at 0x004747e2                   // 0x005a892c: sb $v0, 0x47e2($at)
label_0x5a8930:
    v0 = t2 + v1;                                               // 0x005a8930: addu $v0, $t2, $v1
    *(uint8_t*)((v0) + 0x7545) = 0;                             // 0x005a8934: sb $zero, 0x7545($v0)
    v1 = v1 + 1;                                                // 0x005a8938: addiu $v1, $v1, 1
    v0 = (v1 < 8) ? 1 : 0;                                      // 0x005a893c: slti $v0, $v1, 8
    /* nop */                                                   // 0x005a8940: nop 
    if (v0 != 0) goto label_0x5a8930;                           // 0x005a8944: bnez $v0, 0x5a8930
    /* nop */                                                   // 0x005a8948: nop 
    v0 = -1;                                                    // 0x005a894c: addiu $v0, $zero, -1
    v1 = 0;                                                     // 0x005a8950: move $v1, $zero
    *(uint32_t*)((t2) + 0x894) = v0;                            // 0x005a8954: sw $v0, 0x894($t2)
    *(uint32_t*)((t2) + 0x888) = 0;                             // 0x005a8958: sw $zero, 0x888($t2)
    *(uint32_t*)((t2) + 0x884) = 0;                             // 0x005a895c: sw $zero, 0x884($t2)
    *(uint32_t*)((t2) + 0x880) = 0;                             // 0x005a8960: sw $zero, 0x880($t2)
label_0x5a8964:
    v0 = v1 << 2;                                               // 0x005a8964: sll $v0, $v1, 2
    v0 = t2 + v0;                                               // 0x005a8968: addu $v0, $t2, $v0
    v1 = v1 + 1;                                                // 0x005a896c: addiu $v1, $v1, 1
    *(uint32_t*)((v0) + 0x2c70) = 0;                            // 0x005a8970: sw $zero, 0x2c70($v0)
    v0 = (v1 < 4) ? 1 : 0;                                      // 0x005a8974: slti $v0, $v1, 4
    if (v0 != 0) goto label_0x5a8964;                           // 0x005a8978: bnez $v0, 0x5a8964
    /* nop */                                                   // 0x005a897c: nop 
    t0 = 0;                                                     // 0x005a8980: move $t0, $zero
    v1 = -1;                                                    // 0x005a8984: addiu $v1, $zero, -1
label_0x5a8988:
    a0 = t0 << 2;                                               // 0x005a8988: sll $a0, $t0, 2
    v0 = t0 << 6;                                               // 0x005a898c: sll $v0, $t0, 6
    v0 = t2 + v0;                                               // 0x005a8990: addu $v0, $t2, $v0
    t1 = t2 + a0;                                               // 0x005a8994: addu $t1, $t2, $a0
    *(uint32_t*)((t1) + 0x2c80) = 0;                            // 0x005a8998: sw $zero, 0x2c80($t1)
    a3 = v0 + 0x5540;                                           // 0x005a899c: addiu $a3, $v0, 0x5540
    a2 = v0 + 0xb20;                                            // 0x005a89a0: addiu $a2, $v0, 0xb20
    a1 = 8;                                                     // 0x005a89a4: addiu $a1, $zero, 8
label_0x5a89a8:
    a0 = *(int32_t*)(a3);                                       // 0x005a89a8: lw $a0, 0($a3)
    a1 = a1 + -1;                                               // 0x005a89ac: addiu $a1, $a1, -1
    v0 = *(int32_t*)((a3) + 4);                                 // 0x005a89b0: lw $v0, 4($a3)
    *(uint32_t*)(a2) = a0;                                      // 0x005a89b4: sw $a0, 0($a2)
    a3 = a3 + 8;                                                // 0x005a89b8: addiu $a3, $a3, 8
    *(uint32_t*)((a2) + 4) = v0;                                // 0x005a89bc: sw $v0, 4($a2)
    if (a1 > 0) goto label_0x5a89a8;                            // 0x005a89c0: bgtz $a1, 0x5a89a8
    a2 = a2 + 8;                                                // 0x005a89c4: addiu $a2, $a2, 8
    t0 = t0 + 1;                                                // 0x005a89c8: addiu $t0, $t0, 1
    v0 = (t0 < 0x80) ? 1 : 0;                                   // 0x005a89cc: slti $v0, $t0, 0x80
    if (v0 != 0) goto label_0x5a8988;                           // 0x005a89d0: bnez $v0, 0x5a8988
    *(uint32_t*)((t1) + 0x920) = v1;                            // 0x005a89d4: sw $v1, 0x920($t1)
    s0 = 0;                                                     // 0x005a89d8: move $s0, $zero
    v1 = s0 << 1;                                               // 0x005a89dc: sll $v1, $s0, 1
label_0x5a89e0:
    v0 = 0x47 << 16;                                            // 0x005a89e0: lui $v0, 0x47
    v1 = v1 + s0;                                               // 0x005a89e4: addu $v1, $v1, $s0
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x005a89e8: addiu $v0, $v0, 0x47e0
    v1 = v1 << 5;                                               // 0x005a89ec: sll $v1, $v1, 5
    a1 = 0;                                                     // 0x005a89f0: move $a1, $zero
    v0 = v0 + v1;                                               // 0x005a89f4: addu $v0, $v0, $v1
    a2 = 0x60;                                                  // 0x005a89f8: addiu $a2, $zero, 0x60
    func_00107c70();  // 107c70                                 // 0x005a89fc: jal 0x107c70
    a0 = v0 + 0x4f40;                                           // 0x005a8a00: addiu $a0, $v0, 0x4f40
    s0 = s0 + 1;                                                // 0x005a8a04: addiu $s0, $s0, 1
    v0 = (s0 < 0x10) ? 1 : 0;                                   // 0x005a8a08: slti $v0, $s0, 0x10
    if (v0 != 0) goto label_0x5a89e0;                           // 0x005a8a0c: bnez $v0, 0x5a89e0
    v1 = s0 << 1;                                               // 0x005a8a10: sll $v1, $s0, 1
    at = 0x49 << 16;                                            // 0x005a8a14: lui $at, 0x49
    g_00491178 = 0;  // Global at 0x00491178                    // 0x005a8a18: sw $zero, 0x1178($at)
    at = 0x49 << 16;                                            // 0x005a8a1c: lui $at, 0x49
    g_0049117c = 0;  // Global at 0x0049117c                    // 0x005a8a20: sw $zero, 0x117c($at)
    at = 0x49 << 16;                                            // 0x005a8a24: lui $at, 0x49
    g_00491180 = 0;  // Global at 0x00491180                    // 0x005a8a28: sw $zero, 0x1180($at)
    at = 0x49 << 16;                                            // 0x005a8a2c: lui $at, 0x49
    g_00491184 = 0;  // Global at 0x00491184                    // 0x005a8a30: sw $zero, 0x1184($at)
    at = 0x49 << 16;                                            // 0x005a8a34: lui $at, 0x49
    g_0049010a = 0;  // Global at 0x0049010a                    // 0x005a8a38: sh $zero, 0x10a($at)
    at = 0x49 << 16;                                            // 0x005a8a3c: lui $at, 0x49
    func_00594bb0();  // 594bb0                                 // 0x005a8a40: jal 0x594bb0
    g_004912da = 0;  // Global at 0x004912da                    // 0x005a8a44: sb $zero, 0x12da($at)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a8a48: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a8a4c: lq $s0, 0($sp)
    return;                                                     // 0x005a8a50: jr $ra
    sp = sp + 0x20;                                             // 0x005a8a54: addiu $sp, $sp, 0x20
}