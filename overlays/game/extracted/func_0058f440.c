void func_0058f440() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x0058f440: addiu $sp, $sp, -0x70
    a3 = 0x72 << 16;                                            // 0x0058f444: lui $a3, 0x72
    *(uint64_t*)(sp) = ra;                                      // 0x0058f448: sd $ra, 0($sp)
    a3 = 0x00718880;  // a3 + -0x7780                           // 0x0058f44c: addiu $a3, $a3, -0x7780
    t0 = sp + 0x30;                                             // 0x0058f450: addiu $t0, $sp, 0x30
    v1 = 3;                                                     // 0x0058f454: addiu $v1, $zero, 3
label_0x58f458:
    v0 = *(vec128_t*)(a3);                                      // 0x0058f458: lq $v0, 0($a3)
    v1 = v1 + -1;                                               // 0x0058f45c: addiu $v1, $v1, -1
    *(vec128_t*)(t0) = v0;                                      // 0x0058f460: sq $v0, 0($t0)
    a3 = a3 + 0x10;                                             // 0x0058f464: addiu $a3, $a3, 0x10
    t0 = t0 + 0x10;                                             // 0x0058f468: addiu $t0, $t0, 0x10
    if (v1 > 0) goto label_0x58f458;                            // 0x0058f46c: bgtz $v1, 0x58f458
    /* nop */                                                   // 0x0058f470: nop 
    v0 = (int64_t)a0 << 0x38;                                   // 0x0058f474: dsll32 $v0, $a0, 0x18
    t3 = sp + 0x14;                                             // 0x0058f478: addiu $t3, $sp, 0x14
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0058f47c: dsra32 $v0, $v0, 0x18
    t1 = sp + 0x16;                                             // 0x0058f480: addiu $t1, $sp, 0x16
    v1 = v0 << 1;                                               // 0x0058f484: sll $v1, $v0, 1
    t2 = sp + 0x1c;                                             // 0x0058f488: addiu $t2, $sp, 0x1c
    FPU_F0 = *(float*)(a3);  // Load float                      // 0x0058f48c: lwc1 $f0, 0($a3)
    v0 = 0x72 << 16;                                            // 0x0058f490: lui $v0, 0x72
    v0 = 0x00718860;  // v0 + -0x77a0                           // 0x0058f494: addiu $v0, $v0, -0x77a0
    a0 = v0 + v1;                                               // 0x0058f498: addu $a0, $v0, $v1
    v0 = (int64_t)a1 << 0x38;                                   // 0x0058f49c: dsll32 $v0, $a1, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0058f4a0: dsra32 $v0, $v0, 0x18
    a1 = 0;                                                     // 0x0058f4a4: move $a1, $zero
    v0 = v0 << 2;                                               // 0x0058f4a8: sll $v0, $v0, 2
    *(float*)(t0) = FPU_F0;  // Store float                     // 0x0058f4ac: swc1 $f0, 0($t0)
    v1 = v0 + sp;                                               // 0x0058f4b0: addu $v1, $v0, $sp
    v0 = *(int16_t*)(a0);                                       // 0x0058f4b4: lh $v0, 0($a0)
    a3 = 0x18;                                                  // 0x0058f4b8: addiu $a3, $zero, 0x18
    t0 = sp + 0x1e;                                             // 0x0058f4bc: addiu $t0, $sp, 0x1e
    *(uint16_t*)((sp) + 0x10) = v0;                             // 0x0058f4c0: sh $v0, 0x10($sp)
    a0 = 0x6c;                                                  // 0x0058f4c4: addiu $a0, $zero, 0x6c
    *(uint16_t*)((sp) + 0x12) = a3;                             // 0x0058f4c8: sh $a3, 0x12($sp)
    v0 = *(int8_t*)((v1) + 0x32);                               // 0x0058f4cc: lb $v0, 0x32($v1)
    *(uint16_t*)(t3) = v0;                                      // 0x0058f4d0: sh $v0, 0($t3)
    v0 = *(int8_t*)((v1) + 0x33);                               // 0x0058f4d4: lb $v0, 0x33($v1)
    *(uint16_t*)(t1) = v0;                                      // 0x0058f4d8: sh $v0, 0($t1)
    *(uint32_t*)((sp) + 0x18) = a2;                             // 0x0058f4dc: sw $a2, 0x18($sp)
    v0 = *(int8_t*)((v1) + 0x30);                               // 0x0058f4e0: lb $v0, 0x30($v1)
    *(uint16_t*)(t2) = v0;                                      // 0x0058f4e4: sh $v0, 0($t2)
    v0 = *(int8_t*)((v1) + 0x31);                               // 0x0058f4e8: lb $v0, 0x31($v1)
    *(uint16_t*)(t0) = v0;                                      // 0x0058f4ec: sh $v0, 0($t0)
    v1 = *(int16_t*)(t2);                                       // 0x0058f4f0: lh $v1, 0($t2)
    v0 = *(int16_t*)(t3);                                       // 0x0058f4f4: lh $v0, 0($t3)
    v0 = v1 + v0;                                               // 0x0058f4f8: addu $v0, $v1, $v0
    v0 = v0 + -1;                                               // 0x0058f4fc: addiu $v0, $v0, -1
    *(uint16_t*)((sp) + 0x20) = v0;                             // 0x0058f500: sh $v0, 0x20($sp)
    v1 = *(int16_t*)(t0);                                       // 0x0058f504: lh $v1, 0($t0)
    v0 = *(int16_t*)(t1);                                       // 0x0058f508: lh $v0, 0($t1)
    v0 = v1 + v0;                                               // 0x0058f50c: addu $v0, $v1, $v0
    v0 = v0 + -1;                                               // 0x0058f510: addiu $v0, $v0, -1
    func_001aefd0();  // 1aefd0                                 // 0x0058f514: jal 0x1aefd0
    *(uint16_t*)((sp) + 0x22) = v0;                             // 0x0058f518: sh $v0, 0x22($sp)
    a0 = 0x63;                                                  // 0x0058f51c: addiu $a0, $zero, 0x63
    func_001aefd0();  // 1aefd0                                 // 0x0058f520: jal 0x1aefd0
    a1 = 0;                                                     // 0x0058f524: move $a1, $zero
    func_001ab230();  // 1ab230                                 // 0x0058f528: jal 0x1ab230
    a0 = sp + 0x10;                                             // 0x0058f52c: addiu $a0, $sp, 0x10
    a0 = 0x63;                                                  // 0x0058f530: addiu $a0, $zero, 0x63
    func_001aefd0();  // 1aefd0                                 // 0x0058f534: jal 0x1aefd0
    a1 = 1 << 16;                                               // 0x0058f538: lui $a1, 1
    a0 = 0x6c;                                                  // 0x0058f53c: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x0058f540: jal 0x1aefd0
    a1 = 1;                                                     // 0x0058f544: addiu $a1, $zero, 1
    ra = *(int64_t*)(sp);                                       // 0x0058f548: ld $ra, 0($sp)
    return;                                                     // 0x0058f54c: jr $ra
    sp = sp + 0x70;                                             // 0x0058f550: addiu $sp, $sp, 0x70
}